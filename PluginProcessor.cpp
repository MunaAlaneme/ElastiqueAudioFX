#include "PluginProcessor.h"
#include "PluginEditor.h"

#if ELASTIQUE_USE_RUBBERBAND_BACKEND
#include "RubberBandBackend.h"
#endif

#include <cmath>

juce::AudioProcessorValueTreeState::ParameterLayout ElastiquePluginProcessor::createParameterLayout()
{
    std::vector<std::unique_ptr<juce::RangedAudioParameter>> params;

    // Maps to the recovered engine names. Elastique Pro uses Rubber Band when
    // available; other entries are independent models, not proprietary
    // zplane/Sony engines.
    params.push_back(std::make_unique<juce::AudioParameterChoice>(
        "engine", "Engine",
        juce::StringArray {
            "Elastique Pro",
            "Elastique Efficient (model)",
            "Elastique Soloist (model)",
            "Elastique Soloist Speech (model)",
            "Elastique mode0 (model)",
            "Elastique mode1 (model)",
            "Elastique mode2 (model)",
            "Elastique mode3 (model)",
            "Elastique mode4 (model)",
            "Elastique mode5 (model)",
            "Sony A17 Drums (model)" },
        0));

    // Maps to: --formants
    params.push_back(std::make_unique<juce::AudioParameterBool>(
        "formants", "Preserve Formants", false));

    params.push_back(std::make_unique<juce::AudioParameterInt>(
        "voice_count", "Voice Count", 1, 8, 1));

    // Maps to: SHIFT [SHIFT ...] (CLI allows arbitrary voices, we expose 8 for the plugin)
    for (int i = 1; i <= 8; ++i)
    {
        params.push_back(std::make_unique<juce::AudioParameterFloat>(
            "shift" + juce::String(i), "Voice " + juce::String(i) + " Shift (st)",
            -36.0f, 36.0f, 0.0f));
    }

    return { params.begin(), params.end() };
}

namespace
{
std::unique_ptr<elastique::DspBackend> createDefaultDspBackend()
{
#if ELASTIQUE_USE_RUBBERBAND_BACKEND
    return std::make_unique<elastique::RubberBandBackend>();
#else
    return std::make_unique<elastique::StandalonePitchShiftBackend>();
#endif
}
}

ElastiquePluginProcessor::ElastiquePluginProcessor()
    : AudioProcessor (BusesProperties()
                     .withInput  ("Input",  juce::AudioChannelSet::stereo(), true)
                     .withOutput ("Output", juce::AudioChannelSet::stereo(), true)),
      apvts (*this, nullptr, "PARAMETERS", createParameterLayout()),
      dsp (createDefaultDspBackend())
{
}

ElastiquePluginProcessor::~ElastiquePluginProcessor() {}

void ElastiquePluginProcessor::prepareToPlay (double sampleRate, int samplesPerBlock)
{
    preparedBlockSize = juce::jmax (1, samplesPerBlock);
    preparedChannels = juce::jmax (1, juce::jmin (48, getTotalNumInputChannels()));

    constexpr int kMaxChannels = 48;
    dryScratch.setSize (kMaxChannels, preparedBlockSize, false, true, true);
    voiceScratch.setSize (kMaxChannels, preparedBlockSize, false, true, true);
    dryScratch.clear();
    voiceScratch.clear();

    elastique::PrepareInfo info;
    info.sampleRate = sampleRate;
    info.maximumBlockSize = preparedBlockSize;
    info.numChannels = preparedChannels;
    info.numVoices = kMaxVoices;
    dsp->prepare (info);
    setLatencySamples (dsp->getLatencySamples());
}

void ElastiquePluginProcessor::releaseResources()
{
    dsp->reset();
    dryScratch.setSize (0, 0);
    voiceScratch.setSize (0, 0);
    preparedBlockSize = 0;
    preparedChannels = 0;
    setLatencySamples (0);
}

void ElastiquePluginProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;

    const int numSamples = buffer.getNumSamples();
    const int numBufferChannels = buffer.getNumChannels();
    const int numInputChannels = juce::jmin (getTotalNumInputChannels(), numBufferChannels);
    const int numOutputChannels = juce::jmin (getTotalNumOutputChannels(), numBufferChannels);
    const int numChannels = juce::jmax (0, juce::jmin (numInputChannels, numOutputChannels, 48));

    for (int ch = numChannels; ch < numOutputChannels; ++ch)
        buffer.clear (ch, 0, numSamples);

    if (numSamples <= 0 || numChannels == 0 || preparedBlockSize <= 0)
        return;

    static constexpr std::array<elastique::EngineSelection, 11> kEngineSelections {
        elastique::EngineSelection::ElastiquePro,
        elastique::EngineSelection::ElastiqueEfficient,
        elastique::EngineSelection::ElastiqueSoloist,
        elastique::EngineSelection::ElastiqueSoloistSpeech,
        elastique::EngineSelection::Mode0,
        elastique::EngineSelection::Mode1,
        elastique::EngineSelection::Mode2,
        elastique::EngineSelection::Mode3,
        elastique::EngineSelection::Mode4,
        elastique::EngineSelection::Mode5,
        elastique::EngineSelection::SonyA17,
    };

    const int engineIndex = juce::jlimit (
        0, static_cast<int> (kEngineSelections.size()) - 1,
        static_cast<int> (apvts.getRawParameterValue ("engine")->load() + 0.5f));
    const auto engine = kEngineSelections[static_cast<size_t> (engineIndex)];
    const bool a17 = elastique::isA17 (engine);
    const bool preserveFormants = ! a17 && apvts.getRawParameterValue ("formants")->load() > 0.5f;

    const int scratchSamples = juce::jmax (1, juce::jmin (preparedBlockSize, dryScratch.getNumSamples()));

    for (int offset = 0; offset < numSamples; offset += scratchSamples)
    {
        const int numThisChunk = juce::jmin (scratchSamples, numSamples - offset);

        for (int ch = 0; ch < numChannels; ++ch)
        {
            const float* source = buffer.getReadPointer (ch) + offset;
            float* dryDestination = dryScratch.getWritePointer (ch);
            for (int s = 0; s < numThisChunk; ++s)
                dryDestination[s] = source[s];

            buffer.clear (ch, offset, numThisChunk);
        }

        float* const* dryPointers = dryScratch.getArrayOfWritePointers();
        float* const* voicePointers = voiceScratch.getArrayOfWritePointers();

        const int requestedVoiceCount = juce::jlimit (
            1, kMaxVoices, static_cast<int> (apvts.getRawParameterValue ("voice_count")->load() + 0.5f));

        std::array<int, kMaxVoices> activeVoices {};
        int voiceCount = 0;
        for (int voice = 0; voice < requestedVoiceCount; ++voice)
        {
            const float shift = apvts.getRawParameterValue ("shift" + juce::String (voice + 1))->load();
            if (shift != 0.0f && voiceCount < kMaxVoices)
                activeVoices[static_cast<size_t> (voiceCount++)] = voice;
        }
        if (voiceCount == 0)
        {
            activeVoices[0] = 0;
            voiceCount = 1;
        }

        for (int renderedVoice = 0; renderedVoice < voiceCount; ++renderedVoice)
        {
            const int voice = activeVoices[static_cast<size_t> (renderedVoice)];
            juce::AudioBuffer<float> inputView (dryPointers, numChannels, numThisChunk);
            juce::AudioBuffer<float> outputView (voicePointers, numChannels, numThisChunk);
            outputView.clear();

            elastique::VoiceRenderParameters renderParams;
            renderParams.shiftSemitones = juce::jlimit (
                -36.0f, 36.0f, apvts.getRawParameterValue ("shift" + juce::String (voice + 1))->load());
            renderParams.engine = engine;
            renderParams.preserveFormants = preserveFormants;
            renderParams.voiceIndex = renderedVoice;
            renderParams.voiceCount = voiceCount;

            dsp->renderVoice (inputView, outputView, renderParams);

            for (int ch = 0; ch < numChannels; ++ch)
            {
                const float* rendered = outputView.getReadPointer (ch);
                float* destination = buffer.getWritePointer (ch) + offset;
                for (int s = 0; s < numThisChunk; ++s)
                {
                    const float value = rendered[s];
                    destination[s] += std::isfinite (value) ? value : 0.0f;
                }
            }
        }
    }
}

juce::AudioProcessorEditor* ElastiquePluginProcessor::createEditor()
{
    return new ElastiquePluginEditor (*this);
}

void ElastiquePluginProcessor::getStateInformation (juce::MemoryBlock& destData) {
    auto state = apvts.copyState();
    std::unique_ptr<juce::XmlElement> xml (state.createXml());
    copyXmlToBinary (*xml, destData);
}

void ElastiquePluginProcessor::setStateInformation (const void* data, int sizeInBytes) {
    std::unique_ptr<juce::XmlElement> xmlState (getXmlFromBinary (data, sizeInBytes));
    if (xmlState.get() != nullptr)
        if (xmlState->hasTagName (apvts.state.getType()))
            apvts.replaceState (juce::ValueTree::fromXml (*xmlState));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter() {
    return new ElastiquePluginProcessor();
}