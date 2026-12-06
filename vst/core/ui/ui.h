/* Portabler UI-Kern der Digitone-II-Testbank: 128x64-1-Bit-Framebuffer, gezeichnet wie die Display-Seiten der Firmware.
 * Keine Abhängigkeit von JUCE/Betriebssystem; derselbe Code kann später auf Maschine MK3 / Ableton Move laufen.
 * Eingabe: Seite wählen, Regler (8 Zellen) drehen/drücken. Privat; Symbole und Schriften stammen von Elektron. */
#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include "../patch.h"
#include "gfx.h"

namespace dn2 {

constexpr int UI_W = 128, UI_H = 64;

struct Frame {
    uint8_t px[UI_W * UI_H] = {};                       /* 0/1, Zeile für Zeile */
    void clear() { for (auto &p : px) p = 0; }
    void set(int x, int y, int v = 1) { if (x >= 0 && y >= 0 && x < UI_W && y < UI_H) px[y * UI_W + x] = (uint8_t)v; }
    void xorp(int x, int y) { if (x >= 0 && y >= 0 && x < UI_W && y < UI_H) px[y * UI_W + x] ^= 1; }
    int get(int x, int y) const { return (x >= 0 && y >= 0 && x < UI_W && y < UI_H) ? px[y * UI_W + x] : 0; }
    void rect(int x, int y, int w, int h, int v = 1) { for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) set(x + i, y + j, v); }
    void invert(int x, int y, int w, int h) { for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) xorp(x + i, y + j); }
};

/* Schriften (Nummern wie dn2_fonts.h) */
enum UiFont { FONT_HEAD = 14, FONT_LABEL = 16, FONT_NARROW = 5, FONT_VALUE = 12 };
int  textWidth(int font, const std::string &s);
int  drawText(Frame &f, int font, int x, int y, const std::string &s, int v = 1);          /* y = Oberkante, liefert x hinter dem Text */
void drawTextCentered(Frame &f, int font, int cx, int y, const std::string &s, int v = 1);

/* Symbol (21x19) der Firmware zeichnen; liefert false, wenn für die Zeile kein Symbol existiert */
bool drawGlyph(Frame &f, int x, int y, const Patch::GlyRef &g);

class Ui {
public:
    explicit Ui(Patch &p) : patch(p) { rebuild(); }

    const Frame &frame() const { return fb; }
    void render();                                      /* Framebuffer neu zeichnen */

    /* Seiten */
    int pageCount() const;
    int page() const { return pg; }
    void setPage(int p);
    void nextPage(int d = 1) { setPage(((pg + d) % pageCount() + pageCount()) % pageCount()); }
    std::string pageTitle() const;
    int machineChanged();                               /* nach Maschinenwechsel Seite zurücksetzen (liefert Maschine) */

    /* Bedienung: cell 0..7 */
    int paramAt(int cell) const;
    int cellAt(int x, int y) const;                     /* Zelle unter Bildpunkt (x, y) oder -1 */                        /* Parameterindex oder -1 */
    void touch(int cell) { cur = cell; }
    void turn(int cell, int delta, bool fine = false);  /* Regler drehen: delta Rasten (setzt direkt im Modell) */
    bool turnTarget(int cell, int delta, bool fine, int &paramIdx, double &newVal);   /* nur berechnen (für Host-Automation) */
    void reset(int cell);                               /* Standardwert */
    int selected() const { return cur; }
    bool showSelection = true;                          /* Auswahl hervorheben (für 1:1-Vergleiche aus) */
    /* Seitentasten wie am Gerät: erneutes Drücken blättert innerhalb der Gruppe */
    enum PageKey { KEY_SYN, KEY_FLTR, KEY_AMP, KEY_FX, KEY_MOD, KEY_SETUP, KEY_COUNT };
    static const char *pageKeyName(int key);
    int pageKeyOf(int page) const;                      /* Taste, zu der eine Seite gehört */
    int currentPageKey() const { return pageKeyOf(pg); }
    void pressPageKey(int key);
    int pageOfGroupIndex(int j) const;                 /* j-te Seite der aktuellen Tastengruppe */
    int pageDotAt(int x, int y) const;                 /* Klick auf einen Seitenpunkt rechts: Zielseite oder -1 */
    void stepPage(int dir);                            /* nächste/vorige Seite über alle Gruppen (Titelleiste) */
    static bool titleHit(int x, int y) { return y >= 0 && y <= 10 && x >= 17 && x < 128; }
    int pageGroupCount() const;                         /* Seiten der aktuellen Gruppe (z.B. 4 bei FM Tone 1/4..4/4) */
    int pageInGroup() const;

private:
    Patch &patch; Frame fb; int pg = 0, cur = 0, lastMach = -1;
    Gfx fw;
    struct Group { int s0, k, row, cx; const char *fn; std::vector<int> a; };
    struct Item { std::string text; int x, y, font; };
    struct HLine { int x0, x1, y; };
    struct Layout {
        std::string sid[8]; std::vector<Group> groups;
        int cx0 = 33, pitch = 26; int algo = -1; bool narrow = false;     /* Zellraster; algo >= 0: FM-Tone-Diagramm links */
        bool hide[8] = {}, dotted[8] = {}; std::vector<Item> items; std::vector<HLine> lines;
        std::vector<std::vector<int>> notch;                              /* Notch-Grafik (FREQ, RESO, TYPE) */
    };
    Layout layout() const;
    void rebuild();
};

}  // namespace dn2
