#include "PluginEditor.h"

ElastiquePluginEditor::ElastiquePluginEditor (ElastiquePluginProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p)
{
    // Engine Dropdown
    engineBox.addItemList({ "Elastique Pro", "A17 Drums" }, 1);
    addAndMakeVisible(engineBox);
    engineAttach = std::make_unique<juce::AudioProcessorValueTreeState::ComboBoxAttachment>(
        processorRef.apvts, "engine", engineBox);

    // Formants Toggle
    formantsToggle.setButtonText("Preserve Formants");
    addAndMakeVisible(formantsToggle);
    formantsAttach = std::make_unique<juce::AudioProcessorValueTreeState::ButtonAttachment>(
        processorRef.apvts, "formants", formantsToggle);

    // Pitch Shift Sliders
    for (int i = 1; i <= 8; ++i)
    {
        // Fixed for JUCE 8: use SliderStyle::LinearHorizontal and TextEntryBoxPosition::TextBoxRight
        auto slider = std::make_unique<juce::Slider>(
            juce::Slider::SliderStyle::LinearHorizontal, 
            juce::Slider::TextEntryBoxPosition::TextBoxRight);
            
        slider->setRange(-36.0, 36.0, 0.1);
        slider->setTextValueSuffix(" st");
        addAndMakeVisible(*slider);
        shiftSliders.push_back(std::move(slider));
        
        auto attach = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment>(
            processorRef.apvts, "shift" + juce::String(i), *shiftSliders.back());
        shiftAttachments.push_back(std::move(attach));
    }

    setSize (450, 350);
}

ElastiquePluginEditor::~ElastiquePluginEditor() {}

void ElastiquePluginEditor::paint (juce::Graphics& g)
{
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));
    g.setColour (juce::Colours::white);
    g.setFont (16.0f);
    g.drawFittedText ("Elastique Skeleton (DSP Engine Required)", getLocalBounds().removeFromTop(30), juce::Justification::centred, 1);
}

void ElastiquePluginEditor::resized()
{
    auto area = getLocalBounds().reduced(10);
    auto topArea = area.removeFromTop(40);
    
    engineBox.setBounds(topArea.removeFromLeft(150));
    formantsToggle.setBounds(topArea);
    area.removeFromTop(10);

    int sliderHeight = area.getHeight() / 8;
    for (auto& slider : shiftSliders)
    {
        slider->setBounds(area.removeFromTop(sliderHeight));
    }
}