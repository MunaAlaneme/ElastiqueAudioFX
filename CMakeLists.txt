cmake_minimum_required(VERSION 3.22)

set(ELASTIQUE_PROJECT_VERSION "0.1.0" CACHE STRING "Project version")
project(ElastiquePlugin VERSION ${ELASTIQUE_PROJECT_VERSION})

enable_testing()

set(ELASTIQUE_PRODUCT_NAME "Elastique Skeleton" CACHE STRING "Plugin display name")
set(ELASTIQUE_BUNDLE_ID "com.YourCompany.ElastiquePlugin" CACHE STRING "macOS/Linux bundle identifier")

set(ELASTIQUE_PLUGIN_FORMATS VST3)
if (APPLE)
    list(APPEND ELASTIQUE_PLUGIN_FORMATS AU)
endif()

include(FetchContent)
FetchContent_Declare(
    JUCE
    GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
    GIT_TAG        8.0.4
)
FetchContent_MakeAvailable(JUCE)

# ---------------------------------------------------------------------------
# sfzplane_port: portable SFZ helpers recovered from sfzplane_x64.dll
# ---------------------------------------------------------------------------
add_subdirectory(sfzplane/port sfzplane-port-build)

# ---------------------------------------------------------------------------
# Rubber Band (optional): real stretch/pitch engine also used by SFZPlane
# Stretch. Rubber Band is GPLv2-or-later or commercially licensed; verify
# licensing before distributing.
# ---------------------------------------------------------------------------
option(ELASTIQUE_USE_RUBBERBAND "Build the Rubber Band backend and SFZPlane Stretch" ON)
set(ELASTIQUE_RUBBERBAND_FOUND FALSE)
if (ELASTIQUE_USE_RUBBERBAND)
    find_path(RUBBERBAND_INCLUDE_DIR rubberband/RubberBandStretcher.h
              PATHS /opt/homebrew/include /usr/local/include)
    find_library(RUBBERBAND_LIBRARY rubberband
                 PATHS /opt/homebrew/lib /usr/local/lib)
    if (RUBBERBAND_INCLUDE_DIR AND RUBBERBAND_LIBRARY)
        set(ELASTIQUE_RUBBERBAND_FOUND TRUE)

        # A Homebrew Rubber Band is usually single-architecture. A universal
        # build needs a universal Rubber Band, otherwise the other slice fails
        # to link; degrade gracefully instead.
        if (APPLE AND CMAKE_OSX_ARCHITECTURES)
            execute_process(
                COMMAND lipo -archs "${RUBBERBAND_LIBRARY}"
                OUTPUT_VARIABLE rb_archs
                OUTPUT_STRIP_TRAILING_WHITESPACE
                ERROR_QUIET)
            foreach(arch IN LISTS CMAKE_OSX_ARCHITECTURES)
                string(FIND "${rb_archs}" "${arch}" arch_pos)
                if (arch_pos EQUAL -1)
                    message(WARNING "Rubber Band (${rb_archs}) has no ${arch} slice for "
                                    "CMAKE_OSX_ARCHITECTURES=${CMAKE_OSX_ARCHITECTURES}; disabling "
                                    "Rubber Band targets. Configure one architecture or provide a "
                                    "universal Rubber Band.")
                    set(ELASTIQUE_RUBBERBAND_FOUND FALSE)
                    break()
                endif()
            endforeach()
        endif()
    else()
        message(WARNING "Rubber Band not found (brew install rubberband); "
                        "building without the Rubber Band backend and SFZPlane Stretch")
    endif()
endif()

# ---------------------------------------------------------------------------
# Elastique plug-in (VST3, AU on Apple)
# ---------------------------------------------------------------------------
juce_add_plugin(ElastiquePlugin
    COMPANY_NAME "YourCompany"
    COMPANY_WEBSITE "https://www.yourcompany.com"
    COMPANY_EMAIL "support@yourcompany.com"
    COMPANY_COPYRIGHT "Copyright YourCompany"
    BUNDLE_ID "${ELASTIQUE_BUNDLE_ID}"
    DESCRIPTION "Elastique pitch-shifting audio effect"
    IS_SYNTH FALSE
    NEEDS_MIDI_INPUT FALSE
    NEEDS_MIDI_OUTPUT FALSE
    PLUGIN_MANUFACTURER_CODE Yrcm
    PLUGIN_CODE Elst
    FORMATS ${ELASTIQUE_PLUGIN_FORMATS}
    PRODUCT_NAME "${ELASTIQUE_PRODUCT_NAME}"
    VST3_CATEGORIES Fx
    AU_MAIN_TYPE kAudioUnitType_Effect
    AU_SANDBOX_SAFE TRUE
    HARDENED_RUNTIME_ENABLED TRUE
)

target_sources(ElastiquePlugin PRIVATE
    DspBackend.h
    StandalonePitchShiftBackend.h
    PluginProcessor.cpp
    PluginEditor.cpp
)

if (ELASTIQUE_RUBBERBAND_FOUND)
    target_sources(ElastiquePlugin PRIVATE RubberBandBackend.h)
    target_compile_definitions(ElastiquePlugin PRIVATE ELASTIQUE_USE_RUBBERBAND_BACKEND=1)
    target_include_directories(ElastiquePlugin PRIVATE ${RUBBERBAND_INCLUDE_DIR})
    target_link_libraries(ElastiquePlugin PRIVATE ${RUBBERBAND_LIBRARY})
endif()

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
    sfzplane_core
    juce::juce_audio_utils
    juce::juce_recommended_config_flags
    juce::juce_recommended_lto_flags
    juce::juce_recommended_warning_flags
)

# ---------------------------------------------------------------------------
# SFZPlane Stretch (combined from sfzplane/mac; VST3, AU on Apple)
# ---------------------------------------------------------------------------
if (ELASTIQUE_RUBBERBAND_FOUND)
    juce_add_plugin(SFZPlaneStretch
        COMPANY_NAME "SFZPlanePort"
        BUNDLE_ID "com.sfzplaneport.stretch"
        PLUGIN_MANUFACTURER_CODE Sfzp
        PLUGIN_CODE Strt
        FORMATS ${ELASTIQUE_PLUGIN_FORMATS}
        PRODUCT_NAME "SFZPlane Stretch"
        DESCRIPTION "Time-stretch / pitch-shift plug-in (Rubber Band engine)"
        IS_SYNTH FALSE
        NEEDS_MIDI_INPUT FALSE
        NEEDS_MIDI_OUTPUT FALSE
        IS_MIDI_EFFECT FALSE
        EDITOR_WANTS_KEYBOARD_FOCUS FALSE
        COPY_PLUGIN_AFTER_BUILD FALSE
        AU_MAIN_TYPE kAudioUnitType_Effect
    )

    target_sources(SFZPlaneStretch PRIVATE
        sfzplane/mac/Source/PluginProcessor.cpp
        sfzplane/mac/Source/PluginEditor.cpp
    )

    target_include_directories(SFZPlaneStretch PRIVATE ${RUBBERBAND_INCLUDE_DIR})

    target_compile_definitions(SFZPlaneStretch PUBLIC
        JUCE_WEB_BROWSER=0
        JUCE_USE_CURL=0
        JUCE_VST3_CAN_REPLACE_VST2=0
        JUCE_STRICT_REFCOUNTEDPOINTER=1
    )

    target_link_libraries(SFZPlaneStretch PRIVATE
        ${RUBBERBAND_LIBRARY}
        juce::juce_audio_utils
        juce::juce_dsp
        juce::juce_recommended_config_flags
        juce::juce_recommended_lto_flags
        juce::juce_recommended_warning_flags
    )

    add_executable(ElastiqueBackendTests tests/BackendTests.cpp)
    target_include_directories(ElastiqueBackendTests PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${RUBBERBAND_INCLUDE_DIR})
    target_compile_definitions(ElastiqueBackendTests PRIVATE ELASTIQUE_USE_RUBBERBAND_BACKEND=1)
    target_link_libraries(ElastiqueBackendTests PRIVATE
        ElastiquePlugin
        ${RUBBERBAND_LIBRARY}
        juce::juce_audio_utils)
    add_test(NAME rubberband_backend COMMAND ElastiqueBackendTests)
endif()
