#pragma once

#include <atomic>
#include <juce_gui_basics/juce_gui_basics.h>
#include "PluginProcessor.h"

class ElastiquePluginEditor  : public juce::AudioProcessorEditor,
                               private juce::AudioProcessorValueTreeState::Listener,
                               private juce::AsyncUpdater
{
public:
    ElastiquePluginEditor (ElastiquePluginProcessor&);
    ~ElastiquePluginEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    static constexpr int kMaxVoices = 8;

    void parameterChanged (const juce::String& parameterID, float newValue) override;
    void handleAsyncUpdate() override;
    void updateVoiceVisibility();

    ElastiquePluginProcessor& processorRef;

    juce::ComboBox engineBox;
    juce::ToggleButton formantsToggle;

    std::unique_ptr<juce::AudioProcessorValueTreeState::ComboBoxAttachment> engineAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> formantsAttach;

    juce::Slider voiceCountSlider;
    juce::Label voiceCountLabel;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> voiceCountAttach;

    std::vector<std::unique_ptr<juce::Slider>> shiftSliders;
    std::vector<std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment>> shiftAttachments;

    std::atomic<bool> voiceCountDirty { false };

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (ElastiquePluginEditor)
};
