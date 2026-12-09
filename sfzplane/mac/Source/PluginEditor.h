#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

//==============================================================================
class SFZPlaneStretchEditor : public juce::AudioProcessorEditor
{
public:
    explicit SFZPlaneStretchEditor (SFZPlaneStretchProcessor&);
    ~SFZPlaneStretchEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

private:
    SFZPlaneStretchProcessor& processorRef;

    juce::Slider stretchSlider;
    juce::Slider pitchSlider;
    juce::Label  stretchLabel;
    juce::Label  pitchLabel;

    using SliderAttachment = juce::AudioProcessorValueTreeState::SliderAttachment;
    std::unique_ptr<SliderAttachment> stretchAttachment;
    std::unique_ptr<SliderAttachment> pitchAttachment;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (SFZPlaneStretchEditor)
};
