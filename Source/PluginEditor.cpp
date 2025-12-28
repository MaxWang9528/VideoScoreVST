#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
VideoScoreVSTAudioProcessorEditor::VideoScoreVSTAudioProcessorEditor (VideoScoreVSTAudioProcessor& p)
    : AudioProcessorEditor (&p), audioProcessor (p)
{
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.
    setSize (400, 300);
}

VideoScoreVSTAudioProcessorEditor::~VideoScoreVSTAudioProcessorEditor()
{
}

//==============================================================================
void VideoScoreVSTAudioProcessorEditor::paint (juce::Graphics& g)
{
    // (Our component is opaque, so we must completely fill the background with a solid colour)
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));

    g.setColour (juce::Colours::white);
    g.setFont (15.0f);
    g.drawFittedText ("VideoScoreVST", getLocalBounds(), juce::Justification::centred, 1);
}

void VideoScoreVSTAudioProcessorEditor::resized()
{
    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
}

