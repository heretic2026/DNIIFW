#pragma once
#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

class DN2Editor : public juce::AudioProcessorEditor
{
public:
    explicit DN2Editor(DN2Processor&);
    ~DN2Editor() override;
    void resized() override;
    void paint(juce::Graphics&) override;

private:
    struct Row;
    struct Page;
    struct DisplayView;
    void refreshAll();
    void doImport();

    DN2Processor& proc;
    juce::LookAndFeel_V4 laf;
    juce::ComboBox machineBox, presetBox;
    juce::TextButton importBtn { "Importieren (.dn2pst / .zip)" };
    juce::Label status;
    juce::TabbedComponent tabs { juce::TabbedButtonBar::TabsAtTop };
    std::unique_ptr<juce::ComboBoxParameterAttachment> machineAtt;
    std::vector<int> tabMachine;
    std::vector<Page*> pages;
    DisplayView* display = nullptr;
    std::unique_ptr<juce::FileChooser> chooser;
    bool refreshing = false;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(DN2Editor)
};
