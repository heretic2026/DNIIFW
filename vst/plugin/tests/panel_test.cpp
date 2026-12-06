// Test der Geräte-Ansicht (Schicht 3): Editor erzeugen, Seitentasten/Encoder bedienen, Bilder als PNG speichern
#include "../Source/PluginProcessor.h"
#include "../Source/PanelEditor.h"
#include <cstdio>
using namespace juce;

static int fails = 0;
#define CHECK(c, msg) do { if (!(c)) { std::printf("FAIL: %s\n", msg); ++fails; } else std::printf("ok:   %s\n", msg); } while (0)

struct DN2PanelTest
{
    static void shot(DN2PanelEditor& e, const String& file)
    {
        e.refreshScreen(true);
        auto img = e.createComponentSnapshot(e.getLocalBounds(), true, 1.0f);
        File f(file); f.deleteFile(); FileOutputStream os(f); PNGImageFormat().writeImageToStream(img, os);
    }
    static int run(const char* preset, const char* outDir)
    {
        DN2Processor p;
        p.setPlayConfigDetails(0, 2, 44100.0, 128);
        p.prepareToPlay(44100.0, 128);
        if (preset) { String m; p.importFile(File(preset), m); if (p.bankSize() > 0) p.loadFromBank(0); }
        std::unique_ptr<AudioProcessorEditor> ed(p.createEditor());
        auto* e = dynamic_cast<DN2PanelEditor*>(ed.get());
        CHECK(e != nullptr, "createEditor liefert die Geräte-Ansicht");
        if (!e) return 1;
        const String d(outDir);
        shot(*e, d + "/panel_syn1.png");

        // Seitentasten: FLTR, erneut FLTR (2/2), MOD dreimal (3/3), SYN
        auto press = [&](int k) { { auto l = p.lockModel(); e->ui.pressPageKey(k); } };
        press(dn2::Ui::KEY_FLTR);
        { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "Filter (1/2)", "FLTR -> Filter (1/2)"); }
        shot(*e, d + "/panel_fltr.png");
        press(dn2::Ui::KEY_FLTR);
        { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "Filter (2/2)", "FLTR erneut -> Filter (2/2)"); }
        press(dn2::Ui::KEY_MOD); press(dn2::Ui::KEY_MOD); press(dn2::Ui::KEY_MOD);
        { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "MOD (3/3)", "MOD dreimal -> MOD (3/3)"); }
        press(dn2::Ui::KEY_MOD);
        { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "MOD (1/3)", "MOD viermal -> zurück auf MOD (1/3)"); }
        shot(*e, d + "/panel_mod.png");
        press(dn2::Ui::KEY_AMP);
        shot(*e, d + "/panel_amp.png");

        // Encoder A auf der AMP-Seite drehen: muss als Host-Parameter ankommen
        int idx; { auto l = p.lockModel(); idx = e->ui.paramAt(0); }
        const float before = p.param(idx)->getValue();
        e->touch(0); e->gesture(0, true); e->turn(0, 10, false); e->gesture(0, false);
        CHECK(p.param(idx)->getValue() > before, "Encoder A ändert den Host-Parameter (ATK)");
        e->resetCell(0);
        CHECK(std::abs(p.param(idx)->convertFrom0to1(p.param(idx)->getValue()) - (float) p.model().defaultValue(idx)) < 1e-3f, "Doppelklick setzt Standardwert");

        // Direkt in die Grafik: Filter-Hüllkurve (ADSR über Zellen A-D), Position wählt den Parameter, Ziehen ändert ihn
        press(dn2::Ui::KEY_FLTR);
        {
            Component* sc = e->getChildComponent(0);         // Display (als erstes Kind angelegt)
            const int s = jmax(1, jmin(sc->getWidth() / dn2::UI_W, sc->getHeight() / dn2::UI_H));
            const auto a = Rectangle<int>(dn2::UI_W * s, dn2::UI_H * s).withCentre(sc->getLocalBounds().getCentre());
            auto ev = [&](Point<int> pos, Point<int> down, int clicks, bool dragged) {
                return MouseEvent(Desktop::getInstance().getMainMouseSource(), pos.toFloat(), ModifierKeys(), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
                                  sc, sc, Time::getCurrentTime(), down.toFloat(), Time::getCurrentTime(), clicks, dragged); };
            auto pt = [&](int x, int y) { return Point<int>(a.getX() + x * s + s / 2, a.getY() + y * s + s / 2); };
            const int iAtk = p.model().indexOf("flt_atk"), iDec = p.model().indexOf("flt_dec_f");
            const double atk0 = p.model().get(iAtk), dec0 = p.model().get(iDec);
            const auto d0 = pt(28, 25);                       // linkes Viertel der Hüllkurvengrafik = ATK
            sc->mouseDown(ev(d0, d0, 1, false));
            sc->mouseDrag(ev(d0.translated(0, -60), d0, 1, true));
            sc->mouseUp(ev(d0.translated(0, -60), d0, 1, true));
            AudioBuffer<float> b(2, 128); MidiBuffer mb; p.processBlock(b, mb);
            std::printf("      ATK %.2f -> %.2f, DEC %.2f -> %.2f\n", atk0, p.model().get(iAtk), dec0, p.model().get(iDec));
            CHECK(p.model().get(iAtk) > atk0 + 5 && std::abs(p.model().get(iDec) - dec0) < 1e-9, "Ziehen in der Hüllkurve ändert nur ATK");
            shot(*e, d + "/panel_drag.png");

            press(dn2::Ui::KEY_AMP);
            const int iMode = p.model().indexOf("amp_amode");
            const double m0 = p.model().get(iMode);
            int cell = -1; { auto l = p.lockModel(); for (int c = 0; c < 8; ++c) if (e->ui.paramAt(c) == iMode) cell = c; }
            const auto c0 = pt(33 + 26 * (cell & 3), 12 + 27 * (cell >> 2) + 8);
            sc->mouseDown(ev(c0, c0, 1, false)); sc->mouseUp(ev(c0, c0, 1, false));
            p.processBlock(b, mb);
            CHECK(cell >= 0 && p.model().get(iMode) != m0, "Klick auf MODE schaltet weiter");
        }

        // Titelleiste und Seitenpunkte im Display, BR über den ganzen Bereich
        {
            Component* sc = e->getChildComponent(0);
            const int s = jmax(1, jmin(sc->getWidth() / dn2::UI_W, sc->getHeight() / dn2::UI_H));
            const auto a = Rectangle<int>(dn2::UI_W * s, dn2::UI_H * s).withCentre(sc->getLocalBounds().getCentre());
            auto pt = [&](int x, int y) { return Point<float>((float) (a.getX() + x * s + s / 2), (float) (a.getY() + y * s + s / 2)); };
            auto click = [&](Point<float> q, ModifierKeys mk = {}) {
                MouseEvent ev(Desktop::getInstance().getMainMouseSource(), q, mk, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sc, sc, Time::getCurrentTime(), q, Time::getCurrentTime(), 1, false);
                sc->mouseDown(ev); sc->mouseUp(ev); };
            press(dn2::Ui::KEY_AMP);
            click(pt(60, 4));
            { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "FX", "Klick auf Titelleiste: AMP -> FX"); }
            click(pt(60, 4)); click(pt(60, 4));
            { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "MOD (2/3)", "weiter: FX -> MOD 1/3 -> MOD 2/3"); }
            click(pt(60, 4), ModifierKeys::shiftModifier);
            { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "MOD (1/3)", "Shift-Klick: zurück"); }
            press(dn2::Ui::KEY_SETUP);
            int y3; { auto l = p.lockModel(); y3 = 37 - (7 * (e->ui.pageGroupCount() - 1)) / 2 + 7 * 3; CHECK(e->ui.pageGroupCount() == 5, "SETUP hat 5 Seitenpunkte"); }
            click(pt(126, y3));
            { auto l = p.lockModel(); CHECK(e->ui.pageTitle() == "Key Tracking", "Klick auf 4. Punkt -> Key Tracking"); }
            shot(*e, d + "/panel_kt.png");
            press(dn2::Ui::KEY_FX);
            const int iBr = p.model().indexOf("fx_br");
            e->touch(0); e->gesture(0, true); for (int i = 0; i < 40; ++i) e->turn(0, 8, false); e->gesture(0, false);
            AudioBuffer<float> b(2, 128); MidiBuffer mb; p.processBlock(b, mb);
            std::printf("      BR max: %.0f (%s)\n", p.model().get(iBr), p.model().text(iBr).c_str());
            CHECK(p.model().get(iBr) == 127.0, "BR erreicht den Endwert 127");
            shot(*e, d + "/panel_br.png");
        }

        // Maschinenwechsel: Seite springt auf die erste Seite der neuen Maschine
        auto* mp = p.param(p.model().indexOf("machine"));
        const int m0 = p.model().machine(), m1 = m0 == 2 ? 0 : 2;
        mp->setValueNotifyingHost(mp->convertTo0to1((float) m1));
        AudioBuffer<float> buf(2, 128); MidiBuffer midi; p.processBlock(buf, midi);
        e->refreshScreen(true);
        { auto l = p.lockModel(); std::printf("      Maschine %d, Seite %s\n", p.model().machine(), e->ui.pageTitle().c_str()); CHECK(e->ui.page() == 0 && p.model().machine() == m1, "Maschinenwechsel -> erste Seite der neuen Maschine"); }
        shot(*e, d + "/panel_drum.png");
        e->setSize(1500, 858);
        shot(*e, d + "/panel_gross.png");
        return fails;
    }
};

int main(int argc, char** argv)
{
    ScopedJuceInitialiser_GUI init;
    const int r = DN2PanelTest::run(argc > 1 ? argv[1] : nullptr, argc > 2 ? argv[2] : "/tmp");
    std::printf(r ? "FEHLER: %d\n" : "ALLE TESTS OK\n", r);
    return r;
}
