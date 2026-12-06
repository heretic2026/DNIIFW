#pragma once
#include <juce_audio_processors/juce_audio_processors.h>
#include <atomic>
#include <memory>
#include <mutex>
#include <vector>
#include "engine.h"
#include "patch.h"
#include "dn2pst.h"

class DN2Processor : public juce::AudioProcessor, private juce::AsyncUpdater
{
public:
    DN2Processor();
    ~DN2Processor() override;

    void prepareToPlay(double sampleRate, int samplesPerBlock) override;
    void releaseResources() override {}
    bool isBusesLayoutSupported(const BusesLayout& l) const override { return l.getMainOutputChannelSet() == juce::AudioChannelSet::stereo(); }
    void processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&) override;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }
    #ifdef JucePlugin_Name
    const juce::String getName() const override { return JucePlugin_Name; }
#else
    const juce::String getName() const override { return "Digitone II Testbank"; }
#endif
    bool acceptsMidi() const override { return true; }
    bool producesMidi() const override { return false; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 4.0; }
    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram(int) override {}
    const juce::String getProgramName(int) override { return {}; }
    void changeProgramName(int, const juce::String&) override {}
    void getStateInformation(juce::MemoryBlock&) override;
    void setStateInformation(const void*, int) override;

    // --- Bank / Import (Oberflächen-Thread) ---
    int importFile(const juce::File& f, juce::String& message);     // .dn2pst oder .zip; Rückgabe: Anzahl gelesener Presets
    int bankSize() const { return (int) bank.size(); }
    juce::String bankName(int i) const;
    bool loadFromBank(int i);
    juce::String currentName() const;
    int machine() const;

    dn2::Patch& model() { return *patch; }
    std::unique_lock<std::mutex> lockModel() { return std::unique_lock<std::mutex>(lock); }   // Oberfläche: Modell lesen
    juce::AudioProcessorValueTreeState apvts;
    juce::RangedAudioParameter* param(int i) const { return params[(size_t) i]; }

    std::function<void()> onModelChanged;   // Oberfläche: nach Preset-/Maschinenwechsel

private:
    static juce::AudioProcessorValueTreeState::ParameterLayout makeLayout(DN2Processor* self);
    void handleAsyncUpdate() override;
    void syncParamsFromModel();             // Oberflächen-Thread, Sperre wird innen genommen
    void snapshotModel();                   // Sperre muss gehalten sein

    std::unique_ptr<dn2::Engine> engine;
    std::unique_ptr<dn2::Patch> patch;
    std::mutex lock;
    std::vector<juce::RangedAudioParameter*> params;
    std::vector<std::atomic<float>*> raw;
    std::atomic<float>* startSweepRaw = nullptr;
    float lastStartSweep = 0.0f;
    std::vector<float> last;
    std::vector<double> tol;
    std::vector<double> snap;
    std::vector<dn2::PresetInfo> bank;
    double sr = 44100, lastBpm = -1; int lastMach = 0;
    bool wantResync = false;
    std::atomic<bool> resyncRequested { false };
    std::vector<float> bufL, bufR;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(DN2Processor)
};
