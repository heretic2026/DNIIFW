#include "PluginEditor.h"
#include <map>
#include <cmath>
#include <cstring>
#include "ui/ui.h"

using namespace juce;

static String S(const std::string& s) { return String::fromUTF8(s.c_str()); }

// ---- eine Zeile = ein Parameter ----
struct DN2Editor::Row : public Component
{
    Row(DN2Processor& p, int idx) : proc(p), index(idx)
    {
        const auto pi = p.model().info(idx);
        info = pi;
        label.setText(S(pi.name), dontSendNotification);
        label.setJustificationType(Justification::centredLeft);
        label.setFont(Font(FontOptions(13.0f)));
        addAndMakeVisible(label);
        auto* prm = p.param(idx);
        if (pi.destList || !pi.opts.empty())
        {
            combo = std::make_unique<ComboBox>();
            addAndMakeVisible(*combo);
            fillCombo();
            // eigene Zuordnung: Wert == Listenindex (die Zielliste ist je Maschine/LFO unterschiedlich lang)
            paramAtt = std::make_unique<ParameterAttachment>(*prm, [this](float v)
            {
                if (combo) combo->setSelectedItemIndex((int) std::lround(v), dontSendNotification);
            });
            combo->onChange = [this]
            {
                if (paramAtt && combo->getSelectedItemIndex() >= 0)
                    paramAtt->setValueAsCompleteGesture((float) combo->getSelectedItemIndex());
            };
            paramAtt->sendInitialUpdate();
        }
        else
        {
            slider = std::make_unique<Slider>(Slider::LinearHorizontal, Slider::TextBoxRight);
            slider->setTextBoxStyle(Slider::TextBoxRight, false, 120, 22);
            slider->setNumDecimalPlacesToDisplay(2);
            addAndMakeVisible(*slider);
            sliderAtt = std::make_unique<SliderParameterAttachment>(*prm, *slider);
            auto* m = &proc;
            const int i = idx;
            slider->textFromValueFunction = [m, i](double v) { return S(m->model().text(i, v)); };
            slider->valueFromTextFunction = [m, i, this](const String& t)
            {
                if (info.stepped)
                    for (int v = (int) info.mn; v <= (int) info.mx; ++v)
                        if (S(m->model().text(i, v)).equalsIgnoreCase(t.trim())) return (double) v;
                return t.getDoubleValue();
            };
            slider->updateText();
            if (pi.stepped) slider->setNumDecimalPlacesToDisplay(0);
            // Doppelklick = Standardwert
            slider->setDoubleClickReturnValue(true, m->model().defaultValue(idx));
        }
    }

    void fillCombo()
    {
        if (!combo) return;
        const int cur = proc.model().machine();
        (void) cur;
        combo->clear(dontSendNotification);
        if (info.destList)
        {
            const int cnt = proc.model().destCount(info.destJ);
            for (int k = 0; k < cnt; ++k)
            {
                String t = S(proc.model().destLabel(info.destJ, k));
                if (t.isEmpty()) t = "-";
                combo->addItem(t, k + 1);
            }
        }
        else
            for (size_t k = 0; k < info.opts.size(); ++k) combo->addItem(S(info.opts[k]), (int) k + 1);
        if (paramAtt) paramAtt->sendInitialUpdate();
    }
    void refresh()
    {
        if (info.destList) fillCombo();
        if (slider) slider->updateText();
    }
    void resized() override
    {
        auto r = getLocalBounds().reduced(4, 1);
        label.setBounds(r.removeFromLeft(280));
        if (combo) combo->setBounds(r.removeFromLeft(260).reduced(0, 1));
        if (slider) slider->setBounds(r);
    }

    DN2Processor& proc; int index; dn2::ParamInfo info;
    Label label;
    std::unique_ptr<Slider> slider; std::unique_ptr<ComboBox> combo;
    std::unique_ptr<SliderParameterAttachment> sliderAtt;
    std::unique_ptr<ParameterAttachment> paramAtt;
};

struct DN2Editor::Page : public Viewport
{
    Page(DN2Processor& p, const std::vector<int>& idxs)
    {
        for (int i : idxs) { rows.push_back(std::make_unique<Row>(p, i)); holder.addAndMakeVisible(*rows.back()); }
        setViewedComponent(&holder, false);
        setScrollBarsShown(true, false);
    }
    void resized() override
    {
        const int w = getMaximumVisibleWidth();
        int y = 0;
        for (auto& r : rows) { r->setBounds(0, y, w, 26); y += 26; }
        holder.setSize(w, y + 8);
    }
    void refresh() { for (auto& r : rows) r->refresh(); }
    Component holder;
    std::vector<std::unique_ptr<Row>> rows;
};


// ---- Display: 128x64-Framebuffer des portablen UI-Kerns, vergrößert gezeichnet ----
struct DN2Editor::DisplayView : public Component, private Timer
{
    explicit DisplayView(DN2Processor& p) : proc(p), ui(p.model())
    {
        prev.setButtonText("<"); next.setButtonText(">");
        prev.onClick = [this] { { auto l = proc.lockModel(); ui.nextPage(-1); } refresh(); };
        next.onClick = [this] { { auto l = proc.lockModel(); ui.nextPage(1); } refresh(); };
        addAndMakeVisible(prev); addAndMakeVisible(next);
        setWantsKeyboardFocus(false);
        startTimerHz(20);
        refresh();
    }
    void refresh()
    {
        {
            auto l = proc.lockModel();
            ui.render();
            title = S(ui.pageTitle()) + "   (" + String(ui.page() + 1) + "/" + String(ui.pageCount()) + ")";
        }
        const auto& fb = ui.frame();
        Image img(Image::ARGB, dn2::UI_W, dn2::UI_H, true);
        for (int y = 0; y < dn2::UI_H; ++y)
            for (int x = 0; x < dn2::UI_W; ++x)
                img.setPixelAt(x, y, fb.get(x, y) ? Colour(0xffffd9a0) : Colour(0xff050506));
        screen = img;
        repaint();
    }
    void timerCallback() override
    {
        // Werte können sich durch Automation ändern: nur neu zeichnen, wenn sich das Bild ändert
        auto l = proc.lockModel();
        dn2::Frame before = ui.frame();
        ui.render();
        l.unlock();
        if (std::memcmp(before.px, ui.frame().px, sizeof before.px) != 0) refresh();
    }
    Rectangle<int> screenArea() const
    {
        auto r = getLocalBounds().withTrimmedBottom(34).reduced(4);
        const int s = jmax(1, jmin(r.getWidth() / dn2::UI_W, r.getHeight() / dn2::UI_H));
        return Rectangle<int>(dn2::UI_W * s, dn2::UI_H * s).withCentre(r.getCentre());
    }
    int cellAt(Point<int> p) const
    {
        auto a = screenArea(); if (!a.contains(p)) return -1;
        const int s = a.getWidth() / dn2::UI_W, x = (p.x - a.getX()) / s, y = (p.y - a.getY()) / s;
        auto l = proc.lockModel();
        return ui.cellAt(x, y);
    }
    void apply(int cell, int delta, bool fine)
    {
        int idx; double val;
        {
            auto l = proc.lockModel();
            if (!ui.turnTarget(cell, delta, fine, idx, val)) return;
        }
        if (auto* prm = proc.param(idx)) { prm->beginChangeGesture(); prm->setValueNotifyingHost(prm->convertTo0to1((float) val)); prm->endChangeGesture(); }
        refresh();
    }
    void mouseDown(const MouseEvent& e) override
    {
        const int c = cellAt(e.getPosition());
        if (c >= 0) { { auto l = proc.lockModel(); ui.touch(c); } dragCell = c; dragAcc = 0; refresh(); } else dragCell = -1;
        if (e.getNumberOfClicks() >= 2 && c >= 0)
        {
            int idx;
            { auto l = proc.lockModel(); idx = ui.paramAt(c); }
            if (idx >= 0) if (auto* prm = proc.param(idx))
            {
                const double d = proc.model().defaultValue(idx);
                prm->beginChangeGesture(); prm->setValueNotifyingHost(prm->convertTo0to1((float) d)); prm->endChangeGesture();
                refresh();
            }
        }
    }
    void mouseDrag(const MouseEvent& e) override
    {
        if (dragCell < 0) return;
        const float dy = (float) -e.getDistanceFromDragStartY();
        const int steps = (int) (dy / 4.0f) - dragAcc;
        if (steps != 0) { dragAcc += steps; apply(dragCell, steps, e.mods.isShiftDown()); }
    }
    void mouseWheelMove(const MouseEvent& e, const MouseWheelDetails& w) override
    {
        int c = cellAt(e.getPosition()); if (c < 0) { auto l = proc.lockModel(); c = ui.selected(); }
        const float d = w.deltaY * (w.isReversed ? -1.0f : 1.0f);
        const int steps = d > 0 ? jmax(1, (int) std::lround(d * 8)) : jmin(-1, (int) std::lround(d * 8));
        apply(c, steps, e.mods.isShiftDown());
    }
    void paint(Graphics& g) override
    {
        g.fillAll(Colour(0xff0b0c0e));
        auto a = screenArea();
        g.setImageResamplingQuality(Graphics::lowResamplingQuality);
        g.drawImage(screen, a.toFloat());
        g.setColour(Colour(0xff3a3f48)); g.drawRect(a.expanded(1), 1);
        g.setColour(Colours::lightgrey); g.setFont(Font(FontOptions(13.0f)));
        g.drawText(title, getLocalBounds().removeFromBottom(30).withTrimmedLeft(40).withTrimmedRight(40), Justification::centred);
    }
    void resized() override
    {
        auto b = getLocalBounds().removeFromBottom(30);
        prev.setBounds(b.removeFromLeft(34).reduced(2)); next.setBounds(b.removeFromRight(34).reduced(2));
    }
    void machineChanged() { { auto l = proc.lockModel(); ui.setPage(0); } refresh(); }

    DN2Processor& proc; dn2::Ui ui; Image screen; String title; TextButton prev, next;
    int dragCell = -1, dragAcc = 0;
};

DN2Editor::DN2Editor(DN2Processor& p) : AudioProcessorEditor(&p), proc(p)
{
    laf.setColourScheme(LookAndFeel_V4::getMidnightColourScheme());
    setLookAndFeel(&laf);
    setResizable(true, true);
    setResizeLimits(760, 420, 1800, 1100);

    static const std::map<std::string, int> grpMach { { "FM Tone", 0 }, { "WaveTone", 1 }, { "FM Drum", 2 }, { "Swarmer", 3 } };
    std::vector<std::string> order; std::map<std::string, std::vector<int>> byGroup;
    for (int i = 0; i < p.model().count(); ++i)
    {
        const auto g = p.model().info(i).group;
        if (!byGroup.count(g)) order.push_back(g);
        byGroup[g].push_back(i);
    }
    display = new DisplayView(p);
    tabs.addTab("Display", Colour(0xff2b2f36), display, true);
    tabMachine.push_back(-1);
    for (auto& g : order)
    {
        auto* page = new Page(p, byGroup[g]);
        pages.push_back(page);
        auto it = grpMach.find(g);
        tabMachine.push_back(it == grpMach.end() ? -1 : it->second);
        tabs.addTab(S(g), Colour(0xff2b2f36), page, true);
    }
    addAndMakeVisible(tabs);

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
    status.setJustificationType(Justification::centredLeft);
    status.setFont(Font(FontOptions(12.5f)));
    addAndMakeVisible(status);

    proc.onModelChanged = [this] { refreshAll(); };
    refreshAll();
    setSize(980, 680);
}

DN2Editor::~DN2Editor()
{
    proc.onModelChanged = nullptr;
    setLookAndFeel(nullptr);
}

void DN2Editor::refreshAll()
{
    refreshing = true;
    const int m = proc.machine();
    for (auto* pg : pages) pg->refresh();
    if (display) display->refresh();
    for (size_t t = 0; t < tabMachine.size(); ++t)
    {
        const bool dim = tabMachine[t] >= 0 && tabMachine[t] != m;
        tabs.setTabBackgroundColour((int) t, dim ? Colour(0xff1d2025) : Colour(0xff34505f));
    }
    for (size_t t = 0; t < tabMachine.size(); ++t)
        if (tabMachine[t] == m && tabs.getCurrentTabIndex() != (int) t && tabs.getCurrentTabIndex() >= 0
            && tabMachine[(size_t) tabs.getCurrentTabIndex()] >= 0 && tabMachine[(size_t) tabs.getCurrentTabIndex()] != m)
            tabs.setCurrentTabIndex((int) t, false);
    const int sel = presetBox.getSelectedItemIndex();
    presetBox.clear(dontSendNotification);
    for (int i = 0; i < proc.bankSize(); ++i) presetBox.addItem(String(i + 1) + "  " + proc.bankName(i), i + 1);
    if (sel >= 0 && sel < proc.bankSize()) presetBox.setSelectedItemIndex(sel, dontSendNotification);
    const String nm = proc.currentName();
    status.setText(nm.isEmpty() ? String("Kein Preset") : "Aktuell: " + nm, dontSendNotification);
    refreshing = false;
}

void DN2Editor::doImport()
{
    chooser = std::make_unique<FileChooser>("Digitone-II-Presets wählen", File(), "*.dn2pst;*.zip");
    chooser->launchAsync(FileBrowserComponent::openMode | FileBrowserComponent::canSelectFiles | FileBrowserComponent::canSelectMultipleItems,
                         [this](const FileChooser& fc)
                         {
                             const int before = proc.bankSize();
                             String msg; int total = 0;
                             for (auto& f : fc.getResults()) { String m; total += proc.importFile(f, m); msg = m; }
                             if (fc.getResults().size() > 1) msg = String(total) + " Preset(s) geladen";
                             refreshAll();
                             status.setText(msg, dontSendNotification);
                             if (proc.bankSize() > before)
                             {
                                 presetBox.setSelectedItemIndex(before, dontSendNotification);
                                 proc.loadFromBank(before);
                             }
                         });
}

void DN2Editor::paint(Graphics& g) { g.fillAll(Colour(0xff15171b)); }

void DN2Editor::resized()
{
    auto r = getLocalBounds().reduced(8);
    auto top = r.removeFromTop(30);
    machineBox.setBounds(top.removeFromLeft(130));
    top.removeFromLeft(8);
    importBtn.setBounds(top.removeFromRight(230));
    top.removeFromRight(8);
    presetBox.setBounds(top);
    status.setBounds(r.removeFromTop(24));
    tabs.setBounds(r);
}
