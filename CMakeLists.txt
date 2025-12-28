cmake_minimum_required(VERSION 3.22)

project(VideoScoreVST VERSION 1.0.0)

# Add JUCE
add_subdirectory(JUCE)

# Create the plugin target
juce_add_plugin(VideoScoreVST
    COMPANY_NAME "YourCompany"
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    IS_MIDI_EFFECT FALSE
    EDITOR_WANTS_KEYBOARD_FOCUS FALSE
    COPY_PLUGIN_AFTER_BUILD TRUE
    PLUGIN_MANUFACTURER_CODE YrCo
    PLUGIN_CODE VdSc
    FORMATS AU VST3 Standalone
    PRODUCT_NAME "VideoScoreVST")

# Add source files
target_sources(VideoScoreVST
    PRIVATE
        Source/PluginProcessor.cpp
        Source/PluginProcessor.h
        Source/PluginEditor.cpp
        Source/PluginEditor.h)

# Add include directories
target_include_directories(VideoScoreVST
    PUBLIC
        Source)

# Link libraries
target_link_libraries(VideoScoreVST
    PRIVATE
        juce::juce_audio_basics
        juce::juce_audio_devices
        juce::juce_audio_formats
        juce::juce_audio_plugin_client
        juce::juce_audio_processors
        juce::juce_audio_utils
        juce::juce_core
        juce::juce_data_structures
        juce::juce_events
        juce::juce_graphics
        juce::juce_gui_basics
        juce::juce_gui_extra
    PUBLIC
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags)

