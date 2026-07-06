#include "PluginEditor.h"

HolaMundoPluginAudioProcessorEditor::HolaMundoPluginAudioProcessorEditor(HolaMundoPluginAudioProcessor& p)
    : AudioProcessorEditor(&p), audioProcessor(p)
{
    setSize(400, 200);
}

void HolaMundoPluginAudioProcessorEditor::paint(juce::Graphics& g)
{
    g.fillAll(getLookAndFeel().findColour(juce::ResizableWindow::backgroundColourId));
    g.setColour(juce::Colours::white);
    g.setFont(30.0f);
    g.drawText("Hola Mundo", getLocalBounds(), juce::Justification::centred, true);
}