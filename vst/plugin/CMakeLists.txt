cmake_minimum_required(VERSION 3.22)
project(DigitoneIITestBench VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_C_STANDARD 11)
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Release)
endif()

include(FetchContent)
FetchContent_Declare(JUCE
  GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
  GIT_TAG 8.0.12
  GIT_SHALLOW TRUE)
FetchContent_MakeAvailable(JUCE)

set(CORE ${CMAKE_CURRENT_SOURCE_DIR}/../core)

# --- Klangkern (wasm2c-C-Code + C++-Engine), unabhängig von JUCE ---
add_library(dn2core STATIC
  ${CORE}/gen/dn2.c ${CORE}/gen/ft.c ${CORE}/gen/wt.c ${CORE}/gen/sw.c
  ${CORE}/gen/wasm-rt-impl.c ${CORE}/gen/wasm-rt-mem-impl.c ${CORE}/gen/wasm-rt-exceptions-impl.c
  ${CORE}/engine.cpp ${CORE}/patch.cpp ${CORE}/dn2pst.cpp ${CORE}/ui/ui.cpp ${CORE}/ui/gfx.cpp)
target_include_directories(dn2core PUBLIC ${CORE} ${CORE}/gen)
target_compile_definitions(dn2core PUBLIC WASM_RT_USE_MMAP=0 WASM_RT_MEMCHECK_BOUNDS_CHECK=1 WASM_RT_STACK_DEPTH_COUNT=1)
set_target_properties(dn2core PROPERTIES POSITION_INDEPENDENT_CODE ON)
if(MSVC)
  # keine Gleitkomma-Verschmelzung (bit-genau wie die Referenz), C11-Modus fuer wasm2c
  target_compile_options(dn2core PRIVATE /fp:precise /fp:except- /Zc:__cplusplus /wd4244 /wd4267 /wd4018 /wd4146 /wd4101 /wd4305 /bigobj /utf-8)
  target_compile_options(dn2core PRIVATE $<$<COMPILE_LANGUAGE:C>:/std:c11>)
  target_compile_definitions(dn2core PRIVATE _CRT_SECURE_NO_WARNINGS NOMINMAX WIN32_LEAN_AND_MEAN _USE_MATH_DEFINES)
else()
  target_compile_options(dn2core PRIVATE -ffp-contract=off -fno-math-errno)
endif()

# --- VST3 ---
juce_add_plugin(DigitoneIITestBench
  COMPANY_NAME "Private"
  PLUGIN_MANUFACTURER_CODE Prvt
  PLUGIN_CODE Dn2T
  FORMATS VST3
  PRODUCT_NAME "Digitone II Testbank"
  IS_SYNTH TRUE
  NEEDS_MIDI_INPUT TRUE
  NEEDS_MIDI_OUTPUT FALSE
  EDITOR_WANTS_KEYBOARD_FOCUS FALSE
  VST3_CATEGORIES Instrument Synth
  COPY_PLUGIN_AFTER_BUILD FALSE)

target_sources(DigitoneIITestBench PRIVATE
  Source/PluginProcessor.cpp Source/PluginEditor.cpp)
target_compile_definitions(DigitoneIITestBench PUBLIC
  JUCE_VST3_EMULATE_MIDI_CC_WITH_PARAMETERS=0 JUCE_WEB_BROWSER=0 JUCE_USE_CURL=0 JUCE_VST3_CAN_REPLACE_VST2=0 JUCE_DISPLAY_SPLASH_SCREEN=0 JUCE_REPORT_APP_USAGE=0)
target_link_libraries(DigitoneIITestBench PRIVATE
  dn2core
  juce::juce_audio_utils juce::juce_gui_basics
  PUBLIC juce::juce_recommended_config_flags juce::juce_recommended_warning_flags)
if(MSVC)
  target_compile_options(DigitoneIITestBench PRIVATE /utf-8 /wd4100 /wd4244 /wd4267)
endif()

# --- Schicht 3: Geraete-Ansicht als eigenes VST3 (anderer Name/Code: laeuft neben der Testbank, kein Konflikt) ---
juce_add_plugin(DigitoneIIPanel
  COMPANY_NAME "Private"
  PLUGIN_MANUFACTURER_CODE Prvt
  PLUGIN_CODE Dn2P
  BUNDLE_ID com.private.digitone2panel
  FORMATS VST3
  PRODUCT_NAME "Digitone II Panel"
  IS_SYNTH TRUE
  NEEDS_MIDI_INPUT TRUE
  NEEDS_MIDI_OUTPUT FALSE
  EDITOR_WANTS_KEYBOARD_FOCUS FALSE
  VST3_CATEGORIES Instrument Synth
  COPY_PLUGIN_AFTER_BUILD FALSE)

target_sources(DigitoneIIPanel PRIVATE
  Source/PluginProcessor.cpp Source/PluginEditor.cpp Source/PanelEditor.cpp)
target_compile_definitions(DigitoneIIPanel PUBLIC
  DN2_PANEL=1 JUCE_VST3_EMULATE_MIDI_CC_WITH_PARAMETERS=0 JUCE_WEB_BROWSER=0 JUCE_USE_CURL=0 JUCE_VST3_CAN_REPLACE_VST2=0 JUCE_DISPLAY_SPLASH_SCREEN=0 JUCE_REPORT_APP_USAGE=0)
target_link_libraries(DigitoneIIPanel PRIVATE
  dn2core
  juce::juce_audio_utils juce::juce_gui_basics
  PUBLIC juce::juce_recommended_config_flags juce::juce_recommended_warning_flags)
if(MSVC)
  target_compile_options(DigitoneIIPanel PRIVATE /utf-8 /wd4100 /wd4244 /wd4267)
endif()

# --- Headless-Test der Huelle (nur Entwicklung) ---
option(DN2_BUILD_TESTS "Host-Test bauen" OFF)
if(DN2_BUILD_TESTS)
  juce_add_console_app(dn2_host_test PRODUCT_NAME "dn2_host_test")
  target_sources(dn2_host_test PRIVATE tests/host_test.cpp Source/PluginProcessor.cpp Source/PluginEditor.cpp)
  target_compile_definitions(dn2_host_test PRIVATE JUCE_VST3_EMULATE_MIDI_CC_WITH_PARAMETERS=0 JUCE_WEB_BROWSER=0 JUCE_USE_CURL=0 JUCE_STANDALONE_APPLICATION=1)
  target_link_libraries(dn2_host_test PRIVATE dn2core juce::juce_audio_utils juce::juce_gui_basics juce::juce_recommended_config_flags)
  # Panel: Editor erzeugen, bedienen und als PNG speichern
  juce_add_console_app(dn2_panel_test PRODUCT_NAME "dn2_panel_test")
  target_sources(dn2_panel_test PRIVATE tests/panel_test.cpp Source/PluginProcessor.cpp Source/PluginEditor.cpp Source/PanelEditor.cpp)
  target_compile_definitions(dn2_panel_test PRIVATE DN2_PANEL=1 JUCE_VST3_EMULATE_MIDI_CC_WITH_PARAMETERS=0 JUCE_WEB_BROWSER=0 JUCE_USE_CURL=0 JUCE_STANDALONE_APPLICATION=1)
  target_link_libraries(dn2_panel_test PRIVATE dn2core juce::juce_audio_utils juce::juce_gui_basics juce::juce_recommended_config_flags)
endif()
