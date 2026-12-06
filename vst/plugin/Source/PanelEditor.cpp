#include "PanelEditor.h"
#include <cmath>
#include <cstring>

using namespace juce;

namespace
{
const Colour cBody   { 0xff1c1e22 };   // Gehäuse
const Colour cPlate  { 0xff23262b };   // Bedienfeld
const Colour cBezel  { 0xff08090a };   // Displayrahmen
const Colour cPixOn  { 0xffffffff };   // Displaypunkt
const Colour cPixOff { 0xff000000 };
const Colour cPrint  { 0xff8d939b };   // Gehäusebeschriftung
const Colour cLed    { 0xffff4433 };   // Tasten-LED
const Colour cKnob   { 0xff3a3e45 };

String S(const std::string& s) { return String::fromUTF8(s.c_str()); }
}

// ---------------------------------------------------------------- Display
struct DN2PanelEditor::Screen : public Component
{
    explicit Screen(DN2PanelEditor& e) : ed(e) {}
    dn2::Frame frame;

    int scale() const { return jmax(1, jmin(getWidth() / dn2::UI_W, getHeight() / dn2::UI_H)); }
    Rectangle<int> area() const
    {
        const int s = scale();
        return Rectangle<int>(dn2::UI_W * s, dn2::UI_H * s).withCentre(getLocalBounds().getCentre());
    }
    void paint(Graphics& g) override
    {
        g.fillAll(cPixOff);
        const auto a = area(); const int s = a.getWidth() / dn2::UI_W;
        g.setColour(cPixOn);                                  // wie die Handbuch-Abbildungen: durchgehende Punkte, kein Raster
        for (int y = 0; y < dn2::UI_H; ++y)
            for (int x = 0; x < dn2::UI_W; ++x)
                if (frame.get(x, y)) g.fillRect(a.getX() + x * s, a.getY() + y * s, s, s);
    }
    int cellAt(Point<int> p) const
    {
        const auto a = area(); if (!a.contains(p)) return -1;
        const int s = a.getWidth() / dn2::UI_W;
        auto l = ed.proc.lockModel();
        return ed.ui.cellAt((p.x - a.getX()) / s, (p.y - a.getY()) / s);
    }
    /* Wie die Testbank-HTML: Position in der Grafik wählt den Parameter (z.B. ATK/DEC/SUS/REL in der Hüllkurve),
       senkrecht ziehen ändert ihn stufenlos (ganzer Bereich = 300 Punkte, Shift = 3000), Klick ohne Bewegung schaltet
       kleine Auswahlparameter (2..5 Stufen) weiter, Doppelklick = Standardwert. */
    /* Titelleiste: nächste Seite (SYN 1.. FLTR .. AMP, FX, MOD .., SETUP ..), Shift oder Rechtsklick: vorige.
       Seitenpunkte rechts: direkt zur Seite der aktuellen Gruppe. */
    bool pageClick(const MouseEvent& e)
    {
        const auto a = area(); if (!a.contains(e.getPosition())) return false;
        const int s = a.getWidth() / dn2::UI_W, fx = (e.x - a.getX()) / s, fy = (e.y - a.getY()) / s;
        {
            auto l = ed.proc.lockModel();
            if (dn2::Ui::titleHit(fx, fy)) ed.ui.stepPage(e.mods.isShiftDown() || e.mods.isPopupMenu() ? -1 : 1);
            else if (int p = ed.ui.pageDotAt(fx, fy); p >= 0) ed.ui.setPage(p);
            else return false;
        }
        ed.refreshScreen(true);
        return true;
    }
    void mouseDown(const MouseEvent& e) override
    {
        drag = -1; idx = -1; moved = false;
        if (pageClick(e)) return;
        drag = cellAt(e.getPosition());
        if (drag < 0) return;
        ed.touch(drag);
        if (e.getNumberOfClicks() >= 2) { ed.resetCell(drag); drag = -1; return; }
        { auto l = ed.proc.lockModel(); idx = ed.ui.paramAt(drag); if (idx >= 0) start = ed.proc.model().get(idx); }
        if (idx < 0) { drag = -1; return; }
        info = ed.proc.model().info(idx);
        y0 = e.getPosition().y; sh = e.mods.isShiftDown();
        ed.gesture(drag, true);
    }
    void mouseDrag(const MouseEvent& e) override
    {
        if (drag < 0) return;
        if (std::abs(e.getDistanceFromDragStartX()) + std::abs(e.getDistanceFromDragStartY()) > 3) moved = true;
        const float sc = (float) getWidth() / 640.0f;                            // auf Grundgröße bezogen
        if (e.mods.isShiftDown() != sh) { auto l = ed.proc.lockModel(); start = ed.proc.model().get(idx); y0 = e.getPosition().y; sh = e.mods.isShiftDown(); }
        const double v = jlimit(info.mn, info.mx, start - (e.getPosition().y - y0) / sc * (info.mx - info.mn) / (sh ? 3000.0 : 300.0));
        ed.setParam(idx, v);
    }
    void mouseUp(const MouseEvent&) override
    {
        if (drag >= 0 && !moved && info.stepped && info.mx - info.mn >= 1 && info.mx - info.mn <= 4)
        {
            double cur; { auto l = ed.proc.lockModel(); cur = ed.proc.model().get(idx); }
            ed.setParam(idx, cur >= info.mx ? info.mn : cur + 1);
        }
        if (drag >= 0) ed.gesture(drag, false);
        drag = -1;
    }
    void mouseWheelMove(const MouseEvent& e, const MouseWheelDetails& w) override
    {
        int c = cellAt(e.getPosition());
        if (c < 0) { auto l = ed.proc.lockModel(); c = ed.ui.selected(); }
        const float d = w.deltaY * (w.isReversed ? -1.0f : 1.0f);
        const int steps = d > 0 ? jmax(1, (int) std::lround(d * 8)) : jmin(-1, (int) std::lround(d * 8));
        ed.touch(c); ed.gesture(c, true); ed.turn(c, steps, e.mods.isShiftDown()); ed.gesture(c, false);
    }
    DN2PanelEditor& ed; int drag = -1, idx = -1, y0 = 0; double start = 0; bool moved = false, sh = false; dn2::ParamInfo info;
};

// ---------------------------------------------------------------- Encoder (endlos)
struct DN2PanelEditor::Encoder : public Component
{
    Encoder(DN2PanelEditor& e, int c) : ed(e), cell(c) { setRepaintsOnMouseActivity(true); }
    void paint(Graphics& g) override
    {
        auto r = getLocalBounds().toFloat();
        auto lab = r.removeFromBottom(18);
        const float d = jmin(r.getWidth(), r.getHeight()) - 6;
        auto k = Rectangle<float>(d, d).withCentre(r.getCentre());
        g.setColour(Colour(0xff0f1012)); g.fillEllipse(k.expanded(3));                       // Sockel
        ColourGradient grad(cKnob.brighter(0.25f), k.getCentreX(), k.getY(), cKnob.darker(0.4f), k.getCentreX(), k.getBottom(), false);
        g.setGradientFill(grad); g.fillEllipse(k);
        g.setColour(Colour(0xff4b5058)); g.drawEllipse(k.reduced(d * 0.18f), 1.0f);      // Griffmulde
        const float a = angle - MathConstants<float>::halfPi;
        const auto c = k.getCentre();
        g.setColour(Colours::white.withAlpha(0.85f));
        g.drawLine(c.x + std::cos(a) * d * 0.16f, c.y + std::sin(a) * d * 0.16f,
                   c.x + std::cos(a) * d * 0.44f, c.y + std::sin(a) * d * 0.44f, 2.2f);
        if (selected || isMouseOver())
        {
            g.setColour(selected ? cLed.withAlpha(0.9f) : Colours::white.withAlpha(0.18f));
            g.drawEllipse(k.expanded(5), 1.4f);
        }
        g.setColour(cPrint); g.setFont(Font(FontOptions(13.0f, Font::bold)));
        g.drawText(String::charToString((juce_wchar) ('A' + cell)), lab, Justification::centred);
    }
    void mouseDown(const MouseEvent& e) override
    {
        acc = 0; ed.touch(cell);
        if (e.getNumberOfClicks() >= 2) { ed.resetCell(cell); active = false; return; }
        active = true; ed.gesture(cell, true);
    }
    void mouseDrag(const MouseEvent& e) override
    {
        if (!active) return;
        const int steps = (int) ((-e.getDistanceFromDragStartY() + e.getDistanceFromDragStartX()) / 4.0f) - acc;
        if (steps) { acc += steps; spin(steps); ed.turn(cell, steps, e.mods.isShiftDown()); }
    }
    void mouseUp(const MouseEvent&) override { if (active) ed.gesture(cell, false); active = false; }
    void mouseWheelMove(const MouseEvent& e, const MouseWheelDetails& w) override
    {
        const float d = w.deltaY * (w.isReversed ? -1.0f : 1.0f);
        const int steps = d > 0 ? jmax(1, (int) std::lround(d * 8)) : jmin(-1, (int) std::lround(d * 8));
        spin(steps); ed.touch(cell); ed.gesture(cell, true); ed.turn(cell, steps, e.mods.isShiftDown()); ed.gesture(cell, false);
    }
    void spin(int steps) { angle += steps * MathConstants<float>::twoPi / 24.0f; repaint(); }   // 24 Rasten je Umdrehung

    DN2PanelEditor& ed; int cell, acc = 0; float angle = 0; bool active = false, selected = false;
};

// ---------------------------------------------------------------- Seitentaste mit LED
struct DN2PanelEditor::PageKey : public Component
{
    PageKey(DN2PanelEditor& e, int k) : ed(e), key(k) { setRepaintsOnMouseActivity(true); }
    void paint(Graphics& g) override
    {
        auto r = getLocalBounds().toFloat();
        auto led = r.removeFromTop(10);
        auto lab = r.removeFromBottom(16);
        const auto b = r.reduced(4, 2);
        g.setColour(lit ? cLed : Colour(0xff3a1b19));
        g.fillEllipse(Rectangle<float>(5, 5).withCentre(led.getCentre()));
        g.setColour(isMouseButtonDown() ? Colour(0xff2b2e33) : isMouseOver() ? Colour(0xff4a4e56) : Colour(0xff40444b));
        g.fillRoundedRectangle(b, 3.0f);
        g.setColour(Colour(0xff111214)); g.drawRoundedRectangle(b, 3.0f, 1.0f);
        g.setColour(cPrint); g.setFont(Font(FontOptions(11.5f, Font::bold)));
        g.drawText(dn2::Ui::pageKeyName(key), lab, Justification::centred);
    }
    void mouseUp(const MouseEvent& e) override
    {
        if (!getLocalBounds().contains(e.getPosition())) return;
        { auto l = ed.proc.lockModel(); ed.ui.pressPageKey(key); }
        ed.refreshScreen(true);
    }
    DN2PanelEditor& ed; int key; bool lit = false;
};

// ---------------------------------------------------------------- Editor
DN2PanelEditor::DN2PanelEditor(DN2Processor& p)
    : AudioProcessorEditor(&p), proc(p), ui(p.model())
{
    laf.setColourScheme(LookAndFeel_V4::getMidnightColourScheme());
    setLookAndFeel(&laf);

    screen = std::make_unique<Screen>(*this);
    addAndMakeVisible(*screen);
    for (int c = 0; c < 8; ++c) { encoders.push_back(std::make_unique<Encoder>(*this, c)); addAndMakeVisible(*encoders.back()); }
    for (int k = 0; k < dn2::Ui::KEY_COUNT; ++k) { keys.push_back(std::make_unique<PageKey>(*this, k)); addAndMakeVisible(*keys.back()); }

    machineBox.addItemList({ "FM TONE", "WAVETONE", "FM DRUM", "SWARMER" }, 1);
    addAndMakeVisible(machineBox);
    machineAtt = std::make_unique<ComboBoxParameterAttachment>(*p.param(p.model().indexOf("machine")), machineBox);

    presetBox.setTextWhenNothingSelected("(kein Preset importiert)");
    presetBox.onChange = [this]
    {
        if (refreshing) return;
        const int i = presetBox.getSelectedItemIndex();
        if (i >= 0) proc.loadFromBank(i);
    };
    addAndMakeVisible(presetBox);
    importBtn.onClick = [this] { doImport(); };
    addAndMakeVisible(importBtn);
    status.setFont(Font(FontOptions(12.0f)));
    status.setColour(Label::textColourId, cPrint);
    addAndMakeVisible(status);


    proc.onModelChanged = [this] { refreshChrome(); refreshScreen(true); };
    refreshChrome();

    setResizable(true, true);
    setResizeLimits(820, 385, 1640, 770);
    getConstrainer()->setFixedAspectRatio(1000.0 / 470.0);
    setSize(1000, 470);
    refreshScreen(true);
    startTimerHz(30);
}

DN2PanelEditor::~DN2PanelEditor()
{
    stopTimer();
    if (gestureParam >= 0) if (auto* prm = proc.param(gestureParam)) prm->endChangeGesture();
    proc.onModelChanged = nullptr;
    setLookAndFeel(nullptr);
}

void DN2PanelEditor::touch(int cell)
{
    { auto l = proc.lockModel(); ui.touch(cell); }
    refreshScreen(true);
}

void DN2PanelEditor::gesture(int cell, bool begin)
{
    if (begin)
    {
        int idx; { auto l = proc.lockModel(); idx = ui.paramAt(cell); }
        if (gestureParam >= 0 && gestureParam != idx) if (auto* prm = proc.param(gestureParam)) prm->endChangeGesture();
        if (idx >= 0 && idx != gestureParam) if (auto* prm = proc.param(idx)) prm->beginChangeGesture();
        gestureParam = idx;
    }
    else if (gestureParam >= 0)
    {
        if (auto* prm = proc.param(gestureParam)) prm->endChangeGesture();
        gestureParam = -1;
    }
}

void DN2PanelEditor::turn(int cell, int steps, bool fine)
{
    int idx; double val, model;
    { auto l = proc.lockModel(); if (!ui.turnTarget(cell, steps, fine, idx, val)) return; model = proc.model().get(idx); }
    if (auto* prm = proc.param(idx))
    {
        /* vom aktuellen Host-Wert aus weiterzählen: das Modell folgt erst im nächsten Audioblock,
           schnelles Drehen verliert so keine Schritte */
        const auto info = proc.model().info(idx);
        const double cur = prm->convertFrom0to1(prm->getValue());
        const double v = jlimit(info.mn, info.mx, cur + (val - model));
        prm->setValueNotifyingHost(prm->convertTo0to1((float) v));
    }
    refreshScreen(false);
}

void DN2PanelEditor::setParam(int idx, double v)
{
    if (auto* prm = proc.param(idx)) prm->setValueNotifyingHost(prm->convertTo0to1((float) v));
    refreshScreen(false);
}

void DN2PanelEditor::resetCell(int cell)
{
    int idx; { auto l = proc.lockModel(); idx = ui.paramAt(cell); }
    if (idx < 0) return;
    if (auto* prm = proc.param(idx))
    {
        const double d = proc.model().defaultValue(idx);
        prm->beginChangeGesture(); prm->setValueNotifyingHost(prm->convertTo0to1((float) d)); prm->endChangeGesture();
    }
    refreshScreen(false);
}

void DN2PanelEditor::refreshScreen(bool force)
{
    int sel, pkey;
    dn2::Frame f;
    {
        auto l = proc.lockModel();
        ui.machineChanged();
        ui.render();
        f = ui.frame(); sel = ui.selected(); pkey = ui.currentPageKey();
    }
    if (force || std::memcmp(f.px, screen->frame.px, sizeof f.px) != 0) { screen->frame = f; screen->repaint(); }
    for (int c = 0; c < 8; ++c) if (encoders[(size_t) c]->selected != (c == sel)) { encoders[(size_t) c]->selected = c == sel; encoders[(size_t) c]->repaint(); }
    for (int k = 0; k < (int) keys.size(); ++k) if (keys[(size_t) k]->lit != (k == pkey)) { keys[(size_t) k]->lit = k == pkey; keys[(size_t) k]->repaint(); }
}

void DN2PanelEditor::refreshChrome()
{
    refreshing = true;
    const int sel = presetBox.getSelectedItemIndex();
    presetBox.clear(dontSendNotification);
    for (int i = 0; i < proc.bankSize(); ++i) presetBox.addItem(String(i + 1) + "  " + proc.bankName(i), i + 1);
    const String nm = proc.currentName();
    int cur = sel;
    for (int i = 0; i < proc.bankSize() && !nm.isEmpty(); ++i) if (proc.bankName(i) == nm) { cur = i; break; }
    if (cur >= 0 && cur < proc.bankSize()) presetBox.setSelectedItemIndex(cur, dontSendNotification);
    status.setText(nm.isEmpty() ? String("Kein Preset geladen") : nm, dontSendNotification);
    refreshing = false;
}

void DN2PanelEditor::timerCallback() { refreshScreen(false); }   // Automation / Host-Änderungen nachziehen

void DN2PanelEditor::doImport()
{
    chooser = std::make_unique<FileChooser>("Digitone-II-Presets wählen", File(), "*.dn2pst;*.zip");
    chooser->launchAsync(FileBrowserComponent::openMode | FileBrowserComponent::canSelectFiles | FileBrowserComponent::canSelectMultipleItems,
                         [this](const FileChooser& fc)
                         {
                             const int before = proc.bankSize();
                             String msg; int total = 0;
                             for (auto& f : fc.getResults()) { String m; total += proc.importFile(f, m); msg = m; }
                             if (fc.getResults().size() > 1) msg = String(total) + " Preset(s) geladen";
                             refreshChrome();
                             if (proc.bankSize() > before)
                             {
                                 presetBox.setSelectedItemIndex(before, dontSendNotification);
                                 proc.loadFromBank(before);
                             }
                             else status.setText(msg, dontSendNotification);
                         });
}

void DN2PanelEditor::paint(Graphics& g)
{
    g.fillAll(cBody);
    const float s = getWidth() / 1000.0f;
    auto plate = getLocalBounds().toFloat().reduced(10 * s).withTrimmedTop(36 * s);
    g.setColour(cPlate); g.fillRoundedRectangle(plate, 8 * s);
    g.setColour(Colour(0xff2e3238)); g.drawRoundedRectangle(plate, 8 * s, 1.0f);
    g.setColour(cBezel); g.fillRoundedRectangle(bezel.toFloat(), 6 * s);
    g.setColour(cPrint); g.setFont(Font(FontOptions(12.0f * s, Font::bold)));
    g.drawText("DIGITONE II  PANEL", bezel.getX(), bezel.getBottom() + (int) (4 * s), bezel.getWidth(), (int) (16 * s), Justification::centredLeft);
}

void DN2PanelEditor::resized()
{
    const float s = getWidth() / 1000.0f;
    auto S_ = [s](float v) { return (int) std::lround(v * s); };
    auto r = getLocalBounds();

    auto top = r.removeFromTop(S_(36)).reduced(S_(10), S_(5));
    machineBox.setBounds(top.removeFromLeft(S_(130)));
    top.removeFromLeft(S_(8));
    importBtn.setBounds(top.removeFromRight(S_(80)));
    top.removeFromRight(S_(8));
    presetBox.setBounds(top.removeFromLeft(S_(330)));
    top.removeFromLeft(S_(12));
    status.setBounds(top);


    // Display: 5-fach bei Grundgröße, immer ganzzahlig skaliert
    bezel = Rectangle<int>(S_(30), S_(56), S_(664), S_(344));
    screen->setBounds(bezel.reduced(S_(12)));

    // Encoder rechts, 2 Reihen x 4 wie am Gerät (Zellen A-D oben, E-H unten)
    encArea = Rectangle<int>(S_(716), S_(64), S_(266), S_(330));
    const int ew = encArea.getWidth() / 4, eh = encArea.getHeight() / 2;
    for (int c = 0; c < 8; ++c)
        encoders[(size_t) c]->setBounds(encArea.getX() + (c & 3) * ew, encArea.getY() + (c >> 2) * eh + S_(30), ew, eh - S_(60));

    // Seitentasten unter dem Display
    keyArea = Rectangle<int>(S_(716), S_(404), S_(266), S_(52));
    const int kw = keyArea.getWidth() / (int) keys.size();
    for (size_t k = 0; k < keys.size(); ++k) keys[k]->setBounds(keyArea.getX() + (int) k * kw, keyArea.getY(), kw, keyArea.getHeight());
}
