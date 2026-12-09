#include "PluginEditor.h"

ElastiquePluginEditor::ElastiquePluginEditor (ElastiquePluginProcessor& p)
    : AudioProcessorEditor (&p), processorRef (p)
{
    engineBox.addItemList ({ "Elastique Pro",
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
                           1);
    addAndMakeVisible (engineBox);
    engineAttach = std::make_unique<juce::AudioProcessorValueTreeState::ComboBoxAttachment> (
        processorRef.apvts, "engine", engineBox);
    engineBox.onChange = [this] {
        const bool a17 = engineBox.getSelectedItemIndex() == 10;
        formantsToggle.setEnabled (! a17);
        if (a17)
            formantsToggle.setToggleState (false, juce::sendNotificationSync);
    };
    formantsToggle.setEnabled (engineBox.getSelectedItemIndex() != 10);

    formantsToggle.setButtonText ("Preserve Formants");
    addAndMakeVisible (formantsToggle);
    formantsAttach = std::make_unique<juce::AudioProcessorValueTreeState::ButtonAttachment> (
        processorRef.apvts, "formants", formantsToggle);

    voiceCountSlider.setSliderStyle (juce::Slider::IncDecButtons);
    voiceCountSlider.setTextBoxStyle (juce::Slider::TextBoxLeft, false, 48, 24);
    voiceCountSlider.setNumDecimalPlacesToDisplay (0);
    addAndMakeVisible (voiceCountSlider);
    voiceCountLabel.setText ("Voices", juce::dontSendNotification);
    voiceCountLabel.attachToComponent (&voiceCountSlider, true);
    addAndMakeVisible (voiceCountLabel);
    voiceCountAttach = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment> (
        processorRef.apvts, "voice_count", voiceCountSlider);

    for (int i = 1; i <= kMaxVoices; ++i)
    {
        auto slider = std::make_unique<juce::Slider> (
            juce::Slider::SliderStyle::LinearHorizontal,
            juce::Slider::TextEntryBoxPosition::TextBoxRight);
        slider->setRange (-36.0, 36.0, 0.001);
        slider->setNumDecimalPlacesToDisplay (3);
        slider->setTextValueSuffix (" st");
        slider->setName ("Voice " + juce::String (i));
        addAndMakeVisible (*slider);

        auto attach = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment> (
            processorRef.apvts, "shift" + juce::String (i), *slider);
        shiftAttachments.push_back (std::move (attach));
        shiftSliders.push_back (std::move (slider));
    }

    processorRef.apvts.addParameterListener ("voice_count", this);
    updateVoiceVisibility();
    setSize (520, 380);
}

ElastiquePluginEditor::~ElastiquePluginEditor()
{
    processorRef.apvts.removeParameterListener ("voice_count", this);
}

void ElastiquePluginEditor::parameterChanged (const juce::String& parameterID, float)
{
    if (parameterID == "voice_count")
    {
        voiceCountDirty = true;
        triggerAsyncUpdate();
    }
}

void ElastiquePluginEditor::handleAsyncUpdate()
{
    if (voiceCountDirty.exchange (false))
        updateVoiceVisibility();
}

void ElastiquePluginEditor::updateVoiceVisibility()
{
    const auto* value = processorRef.apvts.getRawParameterValue ("voice_count");
    if (value == nullptr)
        return;

    const int count = juce::jlimit (1, kMaxVoices, static_cast<int> (*value + 0.5f));
    for (int i = 0; i < static_cast<int> (shiftSliders.size()); ++i)
        shiftSliders[static_cast<size_t> (i)]->setVisible (i < count);

    resized();
}

void ElastiquePluginEditor::paint (juce::Graphics& g)
{
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));
    g.setColour (juce::Colours::white);
    g.setFont (16.0f);
    g.drawFittedText ("Elastique Pitch - independent models (not zplane/Sony DSP)",
                      getLocalBounds().removeFromTop (30),
                      juce::Justification::centred, 1);
}

void ElastiquePluginEditor::resized()
{
    auto area = getLocalBounds().reduced (10);
    area.removeFromTop (26);

    auto topArea = area.removeFromTop (36);
    engineBox.setBounds (topArea.removeFromLeft (170).reduced (0, 4));
    topArea.removeFromLeft (8);
    formantsToggle.setBounds (topArea.removeFromLeft (150).reduced (0, 6));
    topArea.removeFromLeft (8);
    topArea.removeFromLeft (52); // label attached on the left
    voiceCountSlider.setBounds (topArea.removeFromLeft (110));
    area.removeFromTop (10);

    const int sliderHeight = juce::jmax (1, area.getHeight() / kMaxVoices);
    for (auto& slider : shiftSliders)
        slider->setBounds (area.removeFromTop (sliderHeight).reduced (0, 2));
}
