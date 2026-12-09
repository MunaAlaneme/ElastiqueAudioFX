#include "PluginEditor.h"

//==============================================================================
SFZPlaneStretchEditor::SFZPlaneStretchEditor (SFZPlaneStretchProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p)
{
    auto setupSlider = [this] (juce::Slider& slider, juce::Label& label, const juce::String& text)
    {
        slider.setSliderStyle (juce::Slider::RotaryHorizontalVerticalDrag);
        slider.setTextBoxStyle (juce::Slider::TextBoxBelow, false, 90, 22);
        addAndMakeVisible (slider);

        label.setText (text, juce::dontSendNotification);
        label.setJustificationType (juce::Justification::centred);
        addAndMakeVisible (label);
    };

    setupSlider (stretchSlider, stretchLabel, "Time Stretch (x)");
    setupSlider (pitchSlider,   pitchLabel,   "Pitch (semitones)");

    stretchAttachment = std::make_unique<SliderAttachment> (processorRef.apvts, "stretch", stretchSlider);
    pitchAttachment   = std::make_unique<SliderAttachment> (processorRef.apvts, "pitch",   pitchSlider);

    setSize (360, 260);
}

SFZPlaneStretchEditor::~SFZPlaneStretchEditor() = default;

//==============================================================================
void SFZPlaneStretchEditor::paint (juce::Graphics& g)
{
    g.fillAll (juce::Colour (0xff1e1e24));
    g.setColour (juce::Colours::white);
    g.setFont (juce::FontOptions (18.0f, juce::Font::bold));
    g.drawFittedText ("SFZPlane Stretch", getLocalBounds().removeFromTop (34),
                      juce::Justification::centred, 1);
    g.setColour (juce::Colour (0xff9a9aa5));
    g.setFont (juce::FontOptions (12.0f));
    g.drawFittedText ("Rubber Band engine - VST3 / AU",
                      getLocalBounds().removeFromBottom (20),
                      juce::Justification::centred, 1);
}

void SFZPlaneStretchEditor::resized()
{
    auto area = getLocalBounds().reduced (16);
    area.removeFromTop (30);
    area.removeFromBottom (18);

    auto left  = area.removeFromLeft (area.getWidth() / 2);
    auto right = area;

    stretchLabel.setBounds (left.removeFromTop (20));
    stretchSlider.setBounds (left.reduced (6));

    pitchLabel.setBounds (right.removeFromTop (20));
    pitchSlider.setBounds (right.reduced (6));
}
