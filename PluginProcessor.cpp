#include "PluginProcessor.h"
#include "PluginEditor.h"

juce::AudioProcessorValueTreeState::ParameterLayout ElastiquePluginProcessor::createParameterLayout()
{
    std::vector<std::unique_ptr<juce::RangedAudioParameter>> params;

    // Maps to: --engine elastique|a17
    params.push_back(std::make_unique<juce::AudioParameterChoice>(
        "engine", "Engine", juce::StringArray { "Elastique Pro", "A17 Drums" }, 0));

    // Maps to: --formants
    params.push_back(std::make_unique<juce::AudioParameterBool>(
        "formants", "Preserve Formants", false));

    // Maps to: SHIFT [SHIFT ...] (CLI allows arbitrary voices, we expose 8 for the plugin)
    for (int i = 1; i <= 8; ++i)
    {
        params.push_back(std::make_unique<juce::AudioParameterFloat>(
            "shift" + juce::String(i), "Voice " + juce::String(i) + " Shift (st)",
            -36.0f, 36.0f, 0.0f));
    }

    return { params.begin(), params.end() };
}

ElastiquePluginProcessor::ElastiquePluginProcessor()
    : AudioProcessor (BusesProperties()
                     .withInput  ("Input",  juce::AudioChannelSet::stereo(), true)
                     .withOutput ("Output", juce::AudioChannelSet::stereo(), true)),
      apvts (*this, nullptr, "PARAMETERS", createParameterLayout())
{
}

ElastiquePluginProcessor::~ElastiquePluginProcessor() {}

void ElastiquePluginProcessor::prepareToPlay (double, int) {}
void ElastiquePluginProcessor::releaseResources() {}

void ElastiquePluginProcessor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;
    
    // 1. Read Parameters (Mirroring CLI logic)
    int engineIndex = (int) *apvts.getRawParameterValue("engine");
    bool preserveFormants = *apvts.getRawParameterValue("formants") > 0.5f;
    
    // Suppress unused variable warnings for the skeleton build
    juce::ignoreUnused (engineIndex, preserveFormants, buffer);

    // TODO: Initialize/Configure DSP Engine based on engineIndex (0 = Elastique, 1 = A17)
    // TODO: Pass preserveFormants to DSP if engineIndex == 0

    /* 
    // 2. DSP Processing Logic (Based on CLI: "Voices are summed at full gain")
    juce::AudioBuffer<float> mixBuffer(buffer.getNumChannels(), buffer.getNumSamples());
    mixBuffer.clear();
    
    for (int v = 1; v <= 8; ++v)
    {
        float shift = *apvts.getRawParameterValue("shift" + juce::String(v));
        if (shift != 0.0f)
        {
            juce::AudioBuffer<float> voiceBuffer(buffer); // Copy input
            // dspEngine.process(voiceBuffer, shift, preserveFormants); // <-- MISSING DSP
            mixBuffer += voiceBuffer; // Sum at full gain, no normalization
        }
    }
    buffer = mixBuffer;
    */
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