/* Schicht 3, erste Hülle: Geräte-Ansicht der Digitone-II-Testbank als eigenes VST3 ("Digitone II Panel").
 * Zeigt den 128x64-Framebuffer des portablen UI-Kerns, acht Encoder A-H und die Seitentasten.
 * Alle Änderungen gehen als Host-Parameter (automatisierbar, Undo im Host). */
#pragma once
#include <juce_audio_processors/juce_audio_processors.h>
#include <juce_audio_utils/juce_audio_utils.h>
#include "PluginProcessor.h"
#include "ui/ui.h"

class DN2PanelEditor : public juce::AudioProcessorEditor, private juce::Timer
{
public:
    explicit DN2PanelEditor(DN2Processor&);
    ~DN2PanelEditor() override;
    void paint(juce::Graphics&) override;
    void resized() override;

private:
    struct Screen;
    struct Encoder;
    struct PageKey;

    void timerCallback() override;
    void refreshScreen(bool force);
    void refreshChrome();
    void turn(int cell, int steps, bool fine);
    void resetCell(int cell);
    void setParam(int idx, double v);
    void touch(int cell);
    void gesture(int cell, bool begin);
    void doImport();

    DN2Processor& proc;
    dn2::Ui ui;
    juce::LookAndFeel_V4 laf;
    std::unique_ptr<Screen> screen;
    std::vector<std::unique_ptr<Encoder>> encoders;
    std::vector<std::unique_ptr<PageKey>> keys;
    juce::ComboBox machineBox, presetBox;
    juce::TextButton importBtn { "Import" };
    juce::Label status;
    std::unique_ptr<juce::ComboBoxParameterAttachment> machineAtt;
    std::unique_ptr<juce::FileChooser> chooser;
    juce::Rectangle<int> bezel, encArea, keyArea;
    int gestureParam = -1;
    bool refreshing = false;

    friend struct DN2PanelTest;   // nur Entwicklungstest
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(DN2PanelEditor)
};
