cmake_minimum_required(VERSION 3.22)
project(SFZPlaneStretch VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_OSX_DEPLOYMENT_TARGET "11.0" CACHE STRING "Minimum macOS version")

# ---------------------------------------------------------------------------
# JUCE (fetched once into build/_deps)
# ---------------------------------------------------------------------------
include(FetchContent)
FetchContent_Declare(
    JUCE
    GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
    GIT_TAG        9.0.7
    GIT_SHALLOW    TRUE
)
FetchContent_MakeAvailable(JUCE)

# ---------------------------------------------------------------------------
# Rubber Band (installed via Homebrew)
# ---------------------------------------------------------------------------
find_path(RUBBERBAND_INCLUDE_DIR rubberband/RubberBandStretcher.h
          PATHS /opt/homebrew/include /usr/local/include)
find_library(RUBBERBAND_LIBRARY rubberband
             PATHS /opt/homebrew/lib /usr/local/lib)
if(NOT RUBBERBAND_INCLUDE_DIR OR NOT RUBBERBAND_LIBRARY)
    message(FATAL_ERROR "Rubber Band not found (brew install rubberband)")
endif()

# ---------------------------------------------------------------------------
# Plugin: one DSP core -> AU + VST3
# ---------------------------------------------------------------------------
juce_add_plugin(SFZPlaneStretch
    COMPANY_NAME              "SFZPlanePort"
    BUNDLE_ID                 "com.sfzplaneport.stretch"
    PLUGIN_MANUFACTURER_CODE   Sfzp
    PLUGIN_CODE               Strt
    FORMATS                   AU VST3
    PRODUCT_NAME              "SFZPlane Stretch"
    DESCRIPTION               "Time-stretch / pitch-shift plug-in (Rubber Band engine)"
    IS_SYNTH                  FALSE
    NEEDS_MIDI_INPUT          FALSE
    NEEDS_MIDI_OUTPUT         FALSE
    IS_MIDI_EFFECT            FALSE
    COPY_PLUGIN_AFTER_BUILD    TRUE
    EDITOR_WANTS_KEYBOARD_FOCUS FALSE)

target_sources(SFZPlaneStretch PRIVATE
    Source/PluginProcessor.cpp
    Source/PluginEditor.cpp)

target_compile_definitions(SFZPlaneStretch PUBLIC
    JUCE_WEB_BROWSER=0
    JUCE_USE_CURL=0
    JUCE_VST3_CAN_REPLACE_VST2=0
    JUCE_DISPLAY_SPLASH_SCREEN=0
    JUCE_STRICT_REFCOUNTEDPOINTER=1)

target_include_directories(SFZPlaneStretch PRIVATE ${RUBBERBAND_INCLUDE_DIR})

target_link_libraries(SFZPlaneStretch
    PRIVATE
        ${RUBBERBAND_LIBRARY}
        juce::juce_audio_utils
        juce::juce_dsp
    PUBLIC
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags)
