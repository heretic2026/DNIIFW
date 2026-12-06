// Headless-Test der Plugin-Hülle: Preset importieren, laden, Note rendern (gegen Referenz), Parameter, Zustand sichern/laden
#include "../Source/PluginProcessor.h"
#include <cstdio>
#include <fstream>
#include "../Source/PluginEditor.h"
using namespace juce;

static int fails = 0;
#define CHECK(c, msg) do { if (!(c)) { std::printf("FAIL: %s\n", msg); ++fails; } else std::printf("ok:   %s\n", msg); } while (0)

static std::vector<float> renderNote(DN2Processor& p, int blocks, int bs)
{
    AudioBuffer<float> buf(2, bs); MidiBuffer midi; std::vector<float> out;
    for (int b = 0; b < blocks; ++b)
    {
        midi.clear();
        if (b == 0) midi.addEvent(MidiMessage::noteOn(1, 60, (uint8) 100), 0);
        if (b == 138 * 128 / bs) midi.addEvent(MidiMessage::noteOff(1, 60), 0);
        p.processBlock(buf, midi);
        for (int i = 0; i < bs; ++i) { out.push_back(buf.getSample(0, i)); out.push_back(buf.getSample(1, i)); }
    }
    return out;
}

int main(int argc, char** argv)
{
    ScopedJuceInitialiser_GUI init;
    if (argc < 3) { std::printf("usage: host_test preset.dn2pst reference.f32\n"); return 2; }
    if (std::getenv("DN2_DUMP"))   // Entwicklungsmodus: Preset mit mehreren Blockgroessen rendern und speichern
    {
        for (int bs : { 128, 37, 512 })
        {
            DN2Processor q; q.setPlayConfigDetails(0, 2, 44100.0, bs); q.prepareToPlay(44100.0, bs);
            String m; q.importFile(File(argv[1]), m); q.loadFromBank(0);
            if (auto* sv = std::getenv("DN2_SET"))       // z.B. fx_over=0,flt_machine=0
                for (auto kv : StringArray::fromTokens(sv, ",", ""))
                    if (auto* prm = q.param(q.model().indexOf(kv.upToFirstOccurrenceOf("=", false, false).toStdString())))
                    { prm->setValueNotifyingHost(prm->convertTo0to1(kv.fromFirstOccurrenceOf("=", false, false).getFloatValue()));
                      AudioBuffer<float> b0(2, bs); MidiBuffer m0; q.processBlock(b0, m0); }
            auto o = renderNote(q, 552 * 128 / bs, bs);
            std::ofstream f((String(argv[2]) + "_" + String(bs) + ".f32").toStdString(), std::ios::binary);
            f.write((const char*) o.data(), (std::streamsize) (o.size() * 4));
        }
        return 0;
    }
    DN2Processor p;
    p.setPlayConfigDetails(0, 2, 44100.0, 128);
    p.prepareToPlay(44100.0, 128);
    CHECK(p.getParameters().size() == p.model().count(), "Parameteranzahl = Katalog");
    std::printf("Parameter: %d\n", (int) p.getParameters().size());

    String msg; int n = p.importFile(File(argv[1]), msg);
    CHECK(n == 1, "Import eines Presets");
    CHECK(p.loadFromBank(0), "Preset laden");
    std::printf("Preset: %s, Maschine %d\n", p.currentName().toRawUTF8(), p.machine());

    auto out = renderNote(p, 552, 128);
    std::vector<float> ref;
    { std::ifstream f(argv[2], std::ios::binary); ref.assign(std::istreambuf_iterator<char>(f), {}); }
    // Referenz als Bytes gelesen -> in float umdeuten
    std::ifstream f(argv[2], std::ios::binary); std::vector<char> raw((std::istreambuf_iterator<char>(f)), {});
    std::vector<float> r(raw.size() / 4); std::memcpy(r.data(), raw.data(), raw.size());
    double md = 0, pk = 0; for (size_t i = 0; i < out.size() && i < r.size(); ++i) { md = std::max(md, (double) std::fabs(out[i] - r[i])); pk = std::max(pk, (double) std::fabs(out[i])); }
    std::printf("Spitze %.4f, max. Abweichung zur Referenz %.2e\n", pk, md);
    CHECK(out.size() == r.size() && md < 1e-4 && pk > 1e-3, "Render == Referenz der Seite (Preset ueber Plugin-Pfad)");

    // Block-Groesse beliebig (z. B. 37 und 512) -> gleiche Daten wie 128
    DN2Processor q; q.setPlayConfigDetails(0, 2, 44100.0, 37); q.prepareToPlay(44100.0, 37);
    q.importFile(File(argv[1]), msg); q.loadFromBank(0);
    // Note-On bei Block 0, Note-Off ungefaehr gleich: nur Spitzenwert vergleichen
    auto o37 = renderNote(q, 552 * 128 / 37, 37);
    double pk37 = 0; for (float v : o37) pk37 = std::max(pk37, (double) std::fabs(v));
    CHECK(std::fabs(pk37 - pk) < 0.02 * pk + 1e-4, "Blockgroesse 37: gleiche Spitze");

    // Parametersteuerung ueber JUCE-Parameter
    auto* cut = p.apvts.getParameter("flt_freq");
    std::printf("flt_freq vorhanden: %s\n", cut ? "ja" : "nein");
    if (cut)
    {
        cut->setValueNotifyingHost(0.2f);
        auto o2 = renderNote(p, 100, 128);
        double pk2 = 0; for (float v : o2) pk2 = std::max(pk2, (double) std::fabs(v));
        std::printf("Spitze mit Filter-Freq 0.2: %.4f (vorher %.4f)\n", pk2, pk);
        CHECK(std::fabs(pk2 - pk) > 1e-5, "Parameter beeinflusst Klang");
    }

    // Zustand sichern/laden
    MemoryBlock st; p.getStateInformation(st);
    DN2Processor p2; p2.setPlayConfigDetails(0, 2, 44100.0, 128); p2.prepareToPlay(44100.0, 128);
    p2.setStateInformation(st.getData(), (int) st.getSize());
    bool same = true; for (int i = 0; i < p.model().count(); ++i) if (std::fabs(p.model().get(i) - p2.model().get(i)) > 1e-9) { same = false; std::printf("  differs: %s %g vs %g\n", p.model().info(i).sid.c_str(), p.model().get(i), p2.model().get(i)); }
    CHECK(same, "Zustand sichern/wiederherstellen: alle Parameter gleich");
    // Vergleich gegen frisch geladene Instanz mit demselben Zustand (p wurde schon gespielt -> LFO-/Rauschphasen anders)
    DN2Processor p3; p3.setPlayConfigDetails(0, 2, 44100.0, 128); p3.prepareToPlay(44100.0, 128);
    p3.setStateInformation(st.getData(), (int) st.getSize());
    auto a = renderNote(p3, 200, 128), b = renderNote(p2, 200, 128);
    double md2 = 0, pk3 = 0; for (size_t i = 0; i < a.size(); ++i) { md2 = std::max(md2, (double) std::fabs(a[i] - b[i])); pk3 = std::max(pk3, (double) std::fabs(a[i])); }
    std::printf("zwei Wiederherstellungen: Spitze %.4f, Abweichung %.2e\n", pk3, md2);
    CHECK(md2 < 1e-6 && pk3 > 1e-4, "Klang nach Wiederherstellen reproduzierbar");

    // Maschinenwechsel ueber Parameter
    auto* mach = p.apvts.getParameter("machine");
    mach->setValueNotifyingHost(mach->convertTo0to1(2));
    renderNote(p, 10, 128);
    std::printf("Maschine nach Wechsel: %d\n", p.model().machine());
    CHECK(p.model().machine() == 2, "Maschinenwechsel per Parameter");
    {   // Editor-Rauchtest: Display-Tab zeichnen und als PNG ablegen
        DN2Processor ep; String m2; ep.importFile(File(argv[1]), m2); ep.loadFromBank(0);
        std::unique_ptr<AudioProcessorEditor> ed(ep.createEditor());
        ed->setSize(980, 680);
        Image img = ed->createComponentSnapshot(ed->getLocalBounds(), true, 1.0f);
        File out("/tmp/editor_display.png"); out.deleteFile();
        FileOutputStream fo(out); PNGImageFormat().writeImageToStream(img, fo);
        CHECK(out.getSize() > 1000, "Editor mit Display-Tab zeichnet");
    }
    std::printf("%s\n", fails ? "FEHLER" : "ALLE TESTS OK");
    return fails ? 1 : 0;
}
