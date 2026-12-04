#pragma once
#include <juce_gui_basics/juce_gui_basics.h>
#include "PluginProcessor.h"

class ElastiquePluginEditor  : public juce::AudioProcessorEditor
{
public:
    ElastiquePluginEditor (ElastiquePluginProcessor&);
    ~ElastiquePluginEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    ElastiquePluginProcessor& processorRef;
    
    juce::ComboBox engineBox;
    juce::ToggleButton formantsToggle;
    
    std::unique_ptr<juce::AudioProcessorValueTreeState::ComboBoxAttachment> engineAttach;
    std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> formantsAttach;
    
    std::vector<std::unique_ptr<juce::Slider>> shiftSliders;
    std::vector<std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment>> shiftAttachments;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (ElastiquePluginEditor)
};