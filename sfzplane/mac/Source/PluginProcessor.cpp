#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
juce::AudioProcessorValueTreeState::ParameterLayout
SFZPlaneStretchProcessor::createParameterLayout()
{
    juce::AudioProcessorValueTreeState::ParameterLayout layout;

    layout.add (std::make_unique<juce::AudioParameterFloat>(
        juce::ParameterID { "stretch", 1 }, "Time Stretch",
        juce::NormalisableRange<float> (0.25f, 4.0f, 0.001f, 0.5f), 1.0f,
        juce::AudioParameterFloatAttributes().withLabel ("x")));

    layout.add (std::make_unique<juce::AudioParameterFloat>(
        juce::ParameterID { "pitch", 1 }, "Pitch Shift",
        juce::NormalisableRange<float> (-24.0f, 24.0f, 0.01f), 0.0f,
        juce::AudioParameterFloatAttributes().withLabel ("st")));

    return layout;
}

//==============================================================================
SFZPlaneStretchProcessor::SFZPlaneStretchProcessor()
    : AudioProcessor (BusesProperties()
                          .withInput  ("Input",  juce::AudioChannelSet::stereo(), true)
                          .withOutput ("Output", juce::AudioChannelSet::stereo(), true)),
      apvts (*this, nullptr, "PARAMETERS", createParameterLayout())
{
}

SFZPlaneStretchProcessor::~SFZPlaneStretchProcessor() = default;

//==============================================================================
void SFZPlaneStretchProcessor::prepareToPlay (double sampleRate, int samplesPerBlock)
{
    currentSampleRate = sampleRate;
    currentBlockSize  = juce::jmax (32, samplesPerBlock);

    const int numChannels = juce::jlimit (1, 2, getTotalNumInputChannels());

    const int options = RubberBand::RubberBandStretcher::OptionProcessRealTime
                      | RubberBand::RubberBandStretcher::OptionPitchHighQuality
                      | RubberBand::RubberBandStretcher::OptionWindowStandard
                      | RubberBand::RubberBandStretcher::OptionThreadingAuto;

    stretcher = std::make_unique<RubberBand::RubberBandStretcher> (
        (size_t) sampleRate, (size_t) numChannels, options, 1.0, 1.0);

    stretcher->setMaxProcessSize ((size_t) currentBlockSize);
    stretcher->setTimeRatio  ((double) apvts.getRawParameterValue ("stretch")->load());
    stretcher->setPitchScale (std::pow (2.0, (double) apvts.getRawParameterValue ("pitch")->load() / 12.0));

    lastStretch = apvts.getRawParameterValue ("stretch")->load();
    lastPitch   = apvts.getRawParameterValue ("pitch")->load();

    setLatencySamples ((int) stretcher->getLatency());
}

void SFZPlaneStretchProcessor::releaseResources()
{
    stretcher.reset();
}

bool SFZPlaneStretchProcessor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    const auto& mainIn  = layouts.getMainInputChannelSet();
    const auto& mainOut = layouts.getMainOutputChannelSet();

    if (mainIn != mainOut)
        return false;

    return mainOut == juce::AudioChannelSet::mono()
        || mainOut == juce::AudioChannelSet::stereo();
}

//==============================================================================
void SFZPlaneStretchProcessor::processBlock (juce::AudioBuffer<float>& buffer,
                                            juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;

    const int numIn  = getTotalNumInputChannels();
    const int numOut = getTotalNumOutputChannels();
    const int numSamples = buffer.getNumSamples();

    for (int ch = numIn; ch < numOut; ++ch)
        buffer.clear (ch, 0, numSamples);

    if (stretcher == nullptr || numIn == 0 || numSamples == 0)
        return;

    // Apply parameter changes (Rubber Band smooths ratio changes internally).
    const float stretch = apvts.getRawParameterValue ("stretch")->load();
    const float pitch   = apvts.getRawParameterValue ("pitch")->load();
    if (! juce::approximatelyEqual (stretch, lastStretch))
    {
        stretcher->setTimeRatio ((double) stretch);
        lastStretch = stretch;
    }
    if (! juce::approximatelyEqual (pitch, lastPitch))
    {
        stretcher->setPitchScale (std::pow (2.0, (double) pitch / 12.0));
        lastPitch = pitch;
    }

    const int numChannels = juce::jlimit (1, 2, numIn);

    // Feed the stretcher in chunks of at most the block size it was prepared for.
    for (int offset = 0; offset < numSamples; offset += currentBlockSize)
    {
        const int n = juce::jmin (numSamples - offset, currentBlockSize);

        const float* input[2] = {
            buffer.getReadPointer (0, offset),
            numChannels > 1 ? buffer.getReadPointer (1, offset) : buffer.getReadPointer (0, offset)
        };

        stretcher->process (input, (size_t) n, false);
    }

    // Pull the stretched output back out.
    float* output[2] = {
        buffer.getWritePointer (0),
        numChannels > 1 ? buffer.getWritePointer (1) : nullptr
    };

    const size_t got = stretcher->retrieve (output, (size_t) numSamples);

    if (got < (size_t) numSamples)
    {
        const int missing = (int) ((size_t) numSamples - got);
        for (int ch = 0; ch < numChannels; ++ch)
            juce::FloatVectorOperations::clear (buffer.getWritePointer (ch) + got, missing);
    }
}

//==============================================================================
juce::AudioProcessorEditor* SFZPlaneStretchProcessor::createEditor()
{
    return new SFZPlaneStretchEditor (*this);
}

//==============================================================================
void SFZPlaneStretchProcessor::getStateInformation (juce::MemoryBlock& destData)
{
    if (auto state = apvts.copyState(); state.isValid())
        if (auto xml = state.createXml())
            copyXmlToBinary (*xml, destData);
}

void SFZPlaneStretchProcessor::setStateInformation (const void* data, int sizeInBytes)
{
    if (auto xml = getXmlFromBinary (data, sizeInBytes))
        if (xml->hasTagName (apvts.state.getType()))
            apvts.replaceState (juce::ValueTree::fromXml (*xml));
}

//==============================================================================
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new SFZPlaneStretchProcessor();
}
