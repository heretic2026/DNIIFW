#include "PluginProcessor.h"
#include "PluginEditor.h"
#if DN2_PANEL
#include "PanelEditor.h"
#endif
#include <cmath>
#include <fstream>
#include <iterator>
#include <map>

using namespace juce;

namespace
{
double tolFor(const dn2::ParamInfo& pi) { return pi.stepped ? 0.01 : 0.0045; }

String strOf(const std::string& s) { return String::fromUTF8(s.c_str()); }
}

AudioProcessorValueTreeState::ParameterLayout DN2Processor::makeLayout(DN2Processor* self)
{
    dn2::Patch tmp(nullptr);
    AudioProcessorValueTreeState::ParameterLayout layout;
    std::vector<std::unique_ptr<AudioProcessorParameterGroup>> groups;
    std::map<std::string, int> gix;

    for (int i = 0; i < tmp.count(); ++i)
    {
        const auto pi = tmp.info(i);
        const ParameterID pid { String(pi.sid), 1 };
        const String name = strOf(pi.name);
        auto textOf = [self, i](double v) -> String
        {
            if (self == nullptr || self->patch == nullptr) return String(v, 1);
            return strOf(self->patch->text(i, v));
        };
        auto valueOf = [self, i, pi](const String& s) -> double
        {
            if (self != nullptr && self->patch != nullptr && pi.stepped)
            {
                const String t = s.trim();
                for (int v = (int) pi.mn; v <= (int) pi.mx; ++v)
                    if (strOf(self->patch->text(i, v)).equalsIgnoreCase(t)) return v;
            }
            return s.getDoubleValue();
        };

        std::unique_ptr<RangedAudioParameter> p;
        if (pi.stepped)
        {
            auto at = AudioParameterIntAttributes()
                          .withAutomatable(pi.automatable)
                          .withStringFromValueFunction([textOf](int v, int) { return textOf(v); })
                          .withValueFromStringFunction([valueOf](const String& s) { return (int) std::lround(valueOf(s)); });
            p = std::make_unique<AudioParameterInt>(pid, name, (int) pi.mn, (int) pi.mx, (int) std::lround(tmp.defaultValue(i)), at);
        }
        else
        {
            auto at = AudioParameterFloatAttributes()
                          .withAutomatable(pi.automatable)
                          .withStringFromValueFunction([textOf](float v, int) { return textOf(v); })
                          .withValueFromStringFunction([valueOf](const String& s) { return (float) valueOf(s); });
            p = std::make_unique<AudioParameterFloat>(pid, name, NormalisableRange<float>((float) pi.mn, (float) pi.mx, 0.0f), (float) tmp.defaultValue(i), at);
        }

        auto it = gix.find(pi.group);
        if (it == gix.end())
        {
            gix[pi.group] = (int) groups.size();
            groups.push_back(std::make_unique<AudioProcessorParameterGroup>("g" + String((int) groups.size()), strOf(pi.group), "|"));
            it = gix.find(pi.group);
        }
        groups[(size_t) it->second]->addChild(std::move(p));
    }
    for (auto& g : groups) layout.add(std::move(g));
    /* Test-Schalter (nicht automatisierbar): Pitch-Sweep schon im ersten Block (Messung am Geraet: etwa 16 Prozent) */
    layout.add(std::make_unique<AudioParameterBool>(ParameterID { "dev_startsweep", 1 }, "Test: Sweep im ersten Block", false,
                                                    AudioParameterBoolAttributes().withAutomatable(false)));
    return layout;
}

DN2Processor::DN2Processor()
    : AudioProcessor(BusesProperties().withOutput("Output", AudioChannelSet::stereo(), true)),
      apvts(*this, nullptr, "DN2", makeLayout(this))
{
    engine = std::make_unique<dn2::Engine>(44100.0);
    patch = std::make_unique<dn2::Patch>(engine.get());
    engine->setGain(0.6);
    const int n = patch->count();
    params.resize((size_t) n); raw.resize((size_t) n); last.assign((size_t) n, 0.f); tol.assign((size_t) n, 0.0045);
    for (int i = 0; i < n; ++i)
    {
        const auto id = String(patch->info(i).sid);
        params[(size_t) i] = dynamic_cast<RangedAudioParameter*>(apvts.getParameter(id));
        raw[(size_t) i] = apvts.getRawParameterValue(id);
        last[(size_t) i] = raw[(size_t) i]->load();
        tol[(size_t) i] = tolFor(patch->info(i));
    }
    startSweepRaw = apvts.getRawParameterValue("dev_startsweep");
}

DN2Processor::~DN2Processor() { cancelPendingUpdate(); }

void DN2Processor::prepareToPlay(double sampleRate, int)
{
    std::lock_guard<std::mutex> g(lock);
    sr = sampleRate;
    engine->setSampleRate(sampleRate);
    engine->allOff();
    lastBpm = -1;
}

void DN2Processor::processBlock(AudioBuffer<float>& buffer, MidiBuffer& midi)
{
    ScopedNoDenormals noDenormals;
    const int n = buffer.getNumSamples();
    buffer.clear();

    /* Kein Block darf ausfallen: früher wurde bei gesperrtem Modell (Oberfläche zeichnet gerade, 30x pro Sekunde) der ganze
       Block stumm gelassen -> Knackser im Live-Playback. Die Oberfläche hält die Sperre nur kurz (Bildaufbau, Klick). */
    std::unique_lock<std::mutex> lk(lock);

    if (startSweepRaw != nullptr)
    {
        const float e = startSweepRaw->load() > 0.5f ? 0.16f : 0.0f;
        if (e != lastStartSweep) { lastStartSweep = e; engine->setStartSweep(e); }
    }

    // --- Parameter -> Modell ---
    bool changed = false;
    for (size_t i = 0; i < raw.size(); ++i)
    {
        const float r = raw[i]->load();
        if (r != last[i]) { last[i] = r; patch->set((int) i, (double) r); changed = true; }
    }
    if (changed)
    {
        for (size_t i = 0; i < raw.size(); ++i)
        {
            if (std::fabs(patch->get((int) i) - (double) last[i]) > tol[i]) { resyncRequested = true; break; }
        }
        { const int key = patch->machine() * 8 + (int) patch->chainValue("ftype"); if (key != lastMach) { lastMach = key; resyncRequested = true; } }
        if (resyncRequested.load()) triggerAsyncUpdate();
    }

    // --- Host-Tempo ---
    if (auto* ph = getPlayHead())
        if (auto pos = ph->getPosition())
            if (auto bpm = pos->getBpm())
                if (std::fabs(*bpm - lastBpm) > 1e-6) { lastBpm = *bpm; patch->setBpm(*bpm); }

    // --- MIDI + Rendern (blockgenau getrennt) ---
    float* L = buffer.getWritePointer(0);
    float* R = buffer.getNumChannels() > 1 ? buffer.getWritePointer(1) : buffer.getWritePointer(0);
    if (buffer.getNumChannels() < 2) { bufR.resize((size_t) n); R = bufR.data(); }
    int pos = 0;
    auto renderTo = [&](int end)
    {
        if (end > pos) { engine->render(L + pos, R + pos, end - pos); pos = end; }
    };
    for (const auto meta : midi)
    {
        const auto m = meta.getMessage();
        renderTo(jlimit(0, n, meta.samplePosition));
        if (m.isNoteOn()) engine->noteOn(m.getNoteNumber(), m.getFloatVelocity());
        else if (m.isNoteOff()) engine->noteOff(m.getNoteNumber());
        else if (m.isAllNotesOff() || m.isAllSoundOff()) engine->allOff();
    }
    renderTo(n);
}

void DN2Processor::handleAsyncUpdate()
{
    resyncRequested = false;
    syncParamsFromModel();
}

void DN2Processor::syncParamsFromModel()
{
    /* Werte unter der Sperre sammeln, an den Host aber erst ausserhalb melden: die Host-Rueckrufe duerfen den Audio-Thread nicht aufhalten. */
    std::vector<std::pair<size_t, float>> todo;
    {
        std::lock_guard<std::mutex> g(lock);
        for (size_t i = 0; i < params.size(); ++i)
        {
            const double v = patch->get((int) i);
            if (std::fabs(v - (double) raw[i]->load()) > 1e-9)
                todo.emplace_back(i, params[i]->convertTo0to1((float) v));
        }
    }
    for (auto& t : todo) params[t.first]->setValueNotifyingHost(t.second);
    {
        std::lock_guard<std::mutex> g(lock);
        for (size_t i = 0; i < params.size(); ++i) last[i] = raw[i]->load();
    }
    if (onModelChanged) onModelChanged();
}

String DN2Processor::currentName() const { return strOf(patch->presetName()); }
int DN2Processor::machine() const { return patch->machine(); }
String DN2Processor::bankName(int i) const { return (i >= 0 && i < (int) bank.size()) ? strOf(bank[(size_t) i].name) : String(); }

int DN2Processor::importFile(const File& f, String& message)
{
    MemoryBlock mb;
    if (!f.loadFileAsData(mb)) { message = "Datei nicht lesbar"; return 0; }
    std::vector<dn2::PresetInfo> got; std::vector<std::string> log;
    dn2::PresetInfo one; std::string err;
    if (f.hasFileExtension("dn2pst") && dn2::loadDn2pst((const uint8_t*) mb.getData(), mb.getSize(), one, err))
    {
        if (one.name.empty()) one.name = f.getFileNameWithoutExtension().toStdString();
        got.push_back(one);
    }
    else
        dn2::loadPresetsFromZip((const uint8_t*) mb.getData(), mb.getSize(), got, log);
    int added = 0;
    for (auto& p : got) { if (!p.empty && p.rec.size() >= 359) { bank.push_back(p); ++added; } }
    message = added ? String(added) + " Preset(s) geladen" : (err.empty() ? String("keine Presets gefunden") : strOf(err));
    return added;
}

bool DN2Processor::loadFromBank(int i)
{
    if (i < 0 || i >= (int) bank.size()) return false;
    bool ok;
    {
        std::lock_guard<std::mutex> g(lock);
        const auto& p = bank[(size_t) i];
        ok = patch->loadPreset(p.rec.data(), p.rec.size());
        if (ok && !p.name.empty()) patch->setPresetName(p.name);
        engine->allOff();
    }
    if (ok) syncParamsFromModel();
    return ok;
}

void DN2Processor::getStateInformation(MemoryBlock& dest)
{
    std::string s;
    { std::lock_guard<std::mutex> g(lock); s = patch->stateString(); }
    XmlElement xml("DN2State");
    xml.setAttribute("version", 1);
    xml.setAttribute("model", strOf(s));
    copyXmlToBinary(xml, dest);
}

void DN2Processor::setStateInformation(const void* data, int size)
{
    if (auto xml = getXmlFromBinary(data, size))
        if (xml->hasTagName("DN2State"))
        {
            const std::string s = xml->getStringAttribute("model").toStdString();
            { std::lock_guard<std::mutex> g(lock); patch->restoreState(s); engine->allOff(); }
            if (MessageManager::getInstance()->isThisTheMessageThread()) syncParamsFromModel();
            else triggerAsyncUpdate();
        }
}

AudioProcessorEditor* DN2Processor::createEditor()
{
#if DN2_PANEL
    return new DN2PanelEditor(*this);
#else
    return new DN2Editor(*this);
#endif
}

AudioProcessor* JUCE_CALLTYPE createPluginFilter() { return new DN2Processor(); }
