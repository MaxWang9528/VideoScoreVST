#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class VideoScoreVSTAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    VideoScoreVSTAudioProcessorEditor (VideoScoreVSTAudioProcessor&);
    ~VideoScoreVSTAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    VideoScoreVSTAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (VideoScoreVSTAudioProcessorEditor)
};

