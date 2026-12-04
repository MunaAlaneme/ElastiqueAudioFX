cmake_minimum_required(VERSION 3.15)
project(ElastiquePlugin VERSION 0.1.0)

include(FetchContent)
FetchContent_Declare(
    JUCE
    GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
    GIT_TAG        8.0.4
)
FetchContent_MakeAvailable(JUCE)

juce_add_plugin(ElastiquePlugin
    COMPANY_NAME "YourCompany"
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    PLUGIN_MANUFACTURER_CODE Yrcm
    PLUGIN_CODE Elst
    FORMATS VST3 AU
    PRODUCT_NAME "Elastique Skeleton"
)

target_sources(ElastiquePlugin PRIVATE
    PluginProcessor.cpp
    PluginEditor.cpp
)

# Ensure generated files (if any) are found
target_include_directories(ElastiquePlugin PRIVATE
    ${CMAKE_CURRENT_BINARY_DIR}
)

target_compile_definitions(ElastiquePlugin PUBLIC
    JUCE_WEB_BROWSER=0
    JUCE_USE_CURL=0
    JUCE_VST3_CAN_REPLACE_VST2=0
)

target_link_libraries(ElastiquePlugin PRIVATE
    juce::juce_audio_utils
    juce::juce_recommended_config_flags
    juce::juce_recommended_lto_flags
    juce::juce_recommended_warning_flags
)