#include "ui.h"
#include <algorithm>
#include <cmath>
#include <cctype>
#include <cstdio>
#include <cstring>
#include "dn2_fonts.h"
#include "gly_data.inc"
#include "pages.inc"
#include "algo_tone.inc"

namespace dn2 {

/* ---------- Schrift ---------- */
static const Dn2Font *fnt(int f) { return (f >= 0 && f < 17) ? DN2_FONTS[f] : nullptr; }
static const uint32_t *fontRows(const Dn2Font *F) {
    return F->rows;
}
int textWidth(int font, const std::string &s) {
    const Dn2Font *F = fnt(font); if (!F) return 0; int w = 0;
    for (unsigned char c : s) { if (c < 32) continue; w += F->width[c - 32] + 1; }
    return w > 0 ? w - 1 : 0;
}
int drawText(Frame &f, int font, int x, int y, const std::string &s, int v) {
    const Dn2Font *F = fnt(font); if (!F) return x;
    int rowsPer = F->height + F->below;
    for (unsigned char c : s) {
        if (c < 32) continue;
        int w = F->width[c - 32];
        if (w) {
            const uint32_t *r = fontRows(F) + F->first[c - 32];
            for (int j = 0; j < rowsPer; j++) for (int i = 0; i < w; i++) if ((r[j] >> i) & 1) f.set(x + i, y + j, v);
        }
        x += w + 1;
    }
    return x;
}
void drawTextCentered(Frame &f, int font, int cx, int y, const std::string &s, int v) {
    drawText(f, font, cx - textWidth(font, s) / 2, y, s, v);
}

/* ---------- Symbole ---------- */
static int glyBit(int frame, int i) { int b = frame * GLY_N + i; return (GLY_BITS[b >> 3] >> (7 - (b & 7))) & 1; }
static const GlyRow *findRow(const std::string &id) {
    for (const GlyRow &r : GLY_ROWS) if (id == r.id) return &r;
    return nullptr;
}
static int findBase(const std::string &id) {
    for (const GlyBase &b : GLY_BASE) if (id == b.id) return b.frame;
    return -1;
}
static std::string mtRow(int mt, int key) {
    const GlyBase *t = nullptr; int n = 0;
    switch (mt) { case 0: t = GLY_MT0; n = GLY_MT0_N; break; case 1: t = GLY_MT1; n = GLY_MT1_N; break; case 2: t = GLY_MT2; n = GLY_MT2_N; break; case 3: t = GLY_MT3; n = GLY_MT3_N; break; }
    for (int i = 0; i < n; i++) if (t[i].frame == key) return t[i].id;
    return "";
}
static const char *GLY_DIG[10] = {"####.##.##.####", ".#.##..#..#.###", "###..#####..###", "###..####..####", "#.##.####..#..#", "####..###..####", "####..####.####", "###..#..#..#..#", "####.#####.####", "####.####..####"};

bool drawGlyph(Frame &f, int x, int y, const Patch::GlyRef &g) {
    if (!g.ok) return false;
    std::string row = g.row.empty() ? mtRow(g.mt, g.key) : g.row;
    if (row.empty()) return false;
    if (row == "ef" || row == "f3") row = "128";
    int v = std::max(0, std::min(32767, g.raw));
    int layers[2], nl = 0; const char *txt = nullptr;
    if ((row == "111" || row == "115") && findBase(row) >= 0) {                 /* Ratio: Hintergrund + Zahl */
        int lo = 0, hi = (int)(sizeof(GLY_RSV) / sizeof(int)) - 1;
        while (lo < hi) { int m = (lo + hi + 1) >> 1; if (GLY_RSV[m] <= v) lo = m; else hi = m - 1; }
        layers[nl++] = findBase(row); txt = GLY_RSS[lo];
    } else if (findBase(row) >= 0) {
        int lo = 0, hi = (int)(sizeof(GLY_T) / sizeof(GLY_T[0])) - 1;
        while (lo < hi) { int m = (lo + hi + 1) >> 1; if (GLY_T[m][0] <= v) lo = m; else hi = m - 1; }
        layers[nl++] = findBase(row); layers[nl++] = GLY_T[lo][1];
    } else {
        const GlyRow *r = findRow(row); if (!r || r->n <= 0) return false;
        int i = std::max(0, std::min(r->n - 1, v >> r->sh)); layers[nl++] = GLY_IDX[r->off + i];
    }
    for (int j = 0; j < GLY_H; j++) for (int i = 0; i < GLY_W; i++) {
        int on = 0; for (int k = 0; k < nl; k++) on ^= glyBit(layers[k], j * GLY_W + i);
        if (on) f.set(x + i, y + j);
    }
    if (txt) {
        int w = -1; for (const char *c = txt; *c; c++) w += *c == '.' ? 2 : 4;
        int px = x + ((GLY_W - w) >> 1);
        for (const char *c = txt; *c; c++) {
            if (*c == '.') { f.set(px, y + 13); px += 2; continue; }
            const char *p = GLY_DIG[*c - '0'];
            for (int j = 0; j < 5; j++) for (int i = 0; i < 3; i++) if (p[j * 3 + i] == '#') f.set(px + i, y + 9 + j);
            px += 4;
        }
    }
    return true;
}

/* ---------- Seiten ---------- */
void Ui::rebuild() {}
int Ui::pageCount() const { int m = std::max(0, std::min(3, patch.machine())); return UI_PAGES_N[m]; }
static bool parseKN(const std::string &t, int &k, int &n) {
    size_t a = t.rfind('('), b = t.rfind(')'); if (a == std::string::npos || b == std::string::npos || b < a) return false;
    return std::sscanf(t.c_str() + a, "(%d/%d)", &k, &n) == 2;
}
/* Seitenpunkte je Seitentaste (SYN, FLTR, AMP, FX, MOD, SETUP): SETUP bekommt so ebenfalls Punkte */
int Ui::pageGroupCount() const { int key = pageKeyOf(pg), n = 0; for (int q = 0; q < pageCount(); q++) n += pageKeyOf(q) == key; return std::max(1, n); }
int Ui::pageInGroup() const { int key = pageKeyOf(pg), k = 0; for (int q = 0; q < pg; q++) k += pageKeyOf(q) == key; return k; }
int Ui::pageOfGroupIndex(int j) const {
    int key = pageKeyOf(pg), k = 0;
    for (int q = 0; q < pageCount(); q++) if (pageKeyOf(q) == key) { if (k == j) return q; k++; }
    return -1;
}
int Ui::pageDotAt(int x, int y) const {
    int n = pageGroupCount(); if (n < 2 || x < 121) return -1;
    int top = 37 - (7 * (n - 1)) / 2;
    for (int j = 0; j < n; j++) if (std::abs(y - (top + 7 * j)) <= 3) return pageOfGroupIndex(j);
    return -1;
}
/* alle Seiten in Tastenreihenfolge: SYN 1.., FLTR 1.., AMP, FX, MOD 1.., SETUP 1.. */
void Ui::stepPage(int dir) {
    std::vector<int> order;
    for (int key = 0; key < KEY_COUNT; key++) for (int q = 0; q < pageCount(); q++) if (pageKeyOf(q) == key) order.push_back(q);
    if (order.empty()) return;
    int i = 0; for (size_t z = 0; z < order.size(); z++) if (order[z] == pg) i = (int)z;
    int n = (int)order.size();
    setPage(order[((i + dir) % n + n) % n]);
}
void Ui::setPage(int p) { int n = pageCount(); pg = std::max(0, std::min(n - 1, p)); cur = 0; }
std::string Ui::pageTitle() const { int m = std::max(0, std::min(3, patch.machine())); return UI_PAGES[m][std::min(pg, UI_PAGES_N[m] - 1)].title; }
const char *Ui::pageKeyName(int k) {
    static const char *N[KEY_COUNT] = {"SYN", "FLTR", "AMP", "FX", "MOD", "SETUP"};
    return k >= 0 && k < KEY_COUNT ? N[k] : "";
}
int Ui::pageKeyOf(int p) const {
    int m = std::max(0, std::min(3, patch.machine()));
    if (p < 0 || p >= UI_PAGES_N[m]) return -1;
    const std::string t = UI_PAGES[m][p].title;
    auto is = [&](const char *s) { return t.compare(0, std::strlen(s), s) == 0; };
    if (is("Filter")) return KEY_FLTR;
    if (is("Amplitude")) return KEY_AMP;
    if (is("FX")) return KEY_FX;
    if (is("MOD")) return KEY_MOD;
    if (is("Module") || is("Track Setup") || is("Portamento") || is("Key Tracking") || is("Velocity Mod")) return KEY_SETUP;
    return KEY_SYN;
}
void Ui::pressPageKey(int key) {
    int n = pageCount();
    if (pageKeyOf(pg) == key) {                         /* nächste Seite derselben Gruppe, sonst zurück zur ersten */
        for (int i = 1; i <= n; i++) { int q = (pg + i) % n; if (pageKeyOf(q) == key) { setPage(q); return; } }
        return;
    }
    for (int q = 0; q < n; q++) if (pageKeyOf(q) == key) { setPage(q); return; }
}
int Ui::machineChanged() { int m = patch.machine(); if (m != lastMach) { lastMach = m; pg = 0; cur = 0; } return m; }
/* Seitenaufbau einschließlich Umordnung je Filtertyp / Amp-Modus und Firmware-Gruppengrafiken (Hüllkurven usw.; gelten für alle Maschinen) */
static int fwI(double x, int hi) { return std::max(0, std::min(hi, (int)std::floor(x))); }
static int fwR(double x) { return std::max(0, std::min(32767, (int)std::floor(x * 256 + 0.5))); }
/* Notch-Grafik 55x16 (aus der Testbank-Seite): Raster wie die Firmware-Filterkurven */
static void notchPix(double F64, double R64, double Q64, uint8_t *px) {
    const int W = 55, H = 16; std::memset(px, 0, W * H);
    auto set = [&](int x, int y) { if (x >= 0 && x < W && y >= 0 && y < H) px[y * W + x] = 1; };
    for (int x = 3; x <= 51; x++) set(x, 2);
    for (int y = 3; y < H; y++) { set(2, y); set(52, y); }
    double F = F64 / 64, R = R64 / 64, Q = 0.5 * std::pow(40.0, std::min(127.0, Q64 / 64) / 127), w0 = std::pow(1000.0, F / 127), wp = w0 * std::pow(2.0, -R / 127);
    auto yOf = [&](int x) {
        double w = std::pow(1000.0, (x - 3) / 48.0), re = wp * wp - w * w, im = w * wp / Q, n = std::fabs(w0 * w0 - w * w);
        double db = 20 * std::log10(std::max(1e-9, n / std::hypot(re, im)));
        return std::max(3, std::min(H - 1, (int)std::floor(10 - db * 0.4 + 0.5)));
    };
    double xn = 3 + F / 127 * 48; int prev = -1;
    for (int x = 3; x <= 51; x++) {
        int y = yOf(x); if (std::fabs(x - xn) < 0.5) y = H - 1;
        if (prev >= 0) { int a = std::min(prev, y), b = std::max(prev, y); for (int yy = a + 1; yy < b; yy++) set(y > prev ? x : x - 1, yy); }
        set(x, y); prev = y;
    }
}
Ui::Layout Ui::layout() const {
    Layout L; int m = std::max(0, std::min(3, patch.machine()));
    const UiPageDef &d = UI_PAGES[m][std::min(pg, UI_PAGES_N[m] - 1)];
    for (int i = 0; i < 8; i++) if (d.sid[i]) L.sid[i] = d.sid[i];
    auto V = [&](const char *k) { return patch.chainValue(k); };
    const std::string first = L.sid[0];
    if (first == "flt_atk") {
        int ft = (int)V("ftype");
        if (ft == 1) L.sid[6] = ""; else if (ft == 2) { L.sid[5] = "flt_type"; L.sid[6] = "flt_reso"; }
        L.groups.push_back({0, 4, 0, 72, "adsr", {0, 0, fwR(V("del_f")), fwR(V("atk")), fwR(V("dec_f")), fwR(V("sus_f")), fwR(V("rel_f"))}});
        int fr = fwR(V("freq")), rs = fwR(V("reso"));
        if (ft == 0) L.groups.push_back({4, 2, 1, 46, "fmm", {0, 1, fr, rs, fwI(V("type"), 127)}});
        if (ft == 1) L.groups.push_back({4, 2, 1, 46, "flp", {0, 1, fr, rs, 0}});
        if (ft == 2) L.groups.push_back({4, 2, 1, 46, "flp", {0, 1, fr, fwR(V("type")), fwI(V("reso"), 127) / 31 + 2}});
        if (ft == 3 || ft == 5) L.groups.push_back({4, 3, 1, 59, "fcomb", {0, 1, fr, rs, fwI(V("type"), 127), ft == 3 ? -1 : 1}});
        if (ft == 6) L.notch.push_back({(int)std::floor(V("freq") * 64 + 0.5), (int)std::floor(V("reso") * 64 + 0.5), (int)std::floor(V("type") * 64 + 0.5)});
        if (ft == 4) { int t = fwI(V("type"), 2); L.groups.push_back({4, 2, 1, 46, "flp", {0, 1, fr, rs, t > 1 ? -1 : t}}); }
    } else if (first == "flt_del_f") {
        L.dotted[1] = L.dotted[2] = true;
        L.groups.push_back({4, 2, 1, 46, "bw", {0, 1, fwR(V("base")), fwR(V("wdth"))}});
    } else if (first == "amp_aatk") {
        if ((int)V("amode") == 1) L.groups.push_back({0, 4, 0, 72, "adsr", {0, 0, -1, fwR(V("aatk")), fwR(V("adec")), fwR(V("asus")), fwR(V("arel"))}});
        else {
            L.sid[0] = "amp_aatk"; L.sid[1] = "amp_ahold"; L.sid[2] = "amp_adec"; L.sid[3] = "";
            L.groups.push_back({0, 3, 0, 60, "ahd", {0, 0, fwR(V("aatk")), fwR(V("ahold")), fwR(V("adec")), 0}});
        }
    } else if (first == "fmtone_algo" || first == "fmtone_a_atk" || first == "fmtone_a_del" || first == "fmtone_off_c") {
        L.cx0 = 54; L.pitch = 20; L.narrow = true; L.algo = std::max(0, std::min(7, (int)patch.get(patch.indexOf("fmtone_algo"))));
        auto R = [&](int id) { return patch.recRaw(0, id); };
        if (first == "fmtone_algo") {
            L.hide[1] = L.hide[2] = L.hide[3] = true;
            L.items.push_back({"RATIO", 85, 32, FONT_NARROW}); L.lines.push_back({67, 81, 34}); L.lines.push_back({107, 121, 34});
        } else if (first == "fmtone_a_atk") {
            L.hide[0] = L.hide[1] = L.hide[2] = L.hide[4] = L.hide[5] = L.hide[6] = true;
            for (int r = 0; r < 2; r++) {
                int y = r ? 59 : 32; L.items.push_back({r ? "B:" : "A:", 47, y, FONT_NARROW});
                L.items.push_back({"ATK", 57, y, FONT_NARROW}); L.items.push_back({"DEC", 75, y, FONT_NARROW}); L.items.push_back({"END", 93, y, FONT_NARROW});
                L.groups.push_back({r * 4, 3, r, 74, "env", {46, r ? 7 : 34, R(r ? 48 : 44), R(r ? 49 : 45), R(r ? 54 : 51), R(r ? 47 : 43), R(r ? 55 : 52) == 0 ? 1 : 0}});
            }
        } else if (first == "fmtone_a_del") {
            L.dotted[7] = true;
        } else {
            L.dotted[4] = true; L.hide[0] = L.hide[1] = L.hide[2] = L.hide[3] = L.hide[5] = L.hide[6] = L.hide[7] = true;
            L.items.push_back({"RATIO", 63, 32, FONT_NARROW}); L.items.push_back({"OFFSET", 85, 32, FONT_NARROW}); L.lines.push_back({47, 59, 34}); L.lines.push_back({110, 121, 34});
            L.items.push_back({"KEY", 78, 59, FONT_NARROW}); L.items.push_back({"TRACK", 92, 59, FONT_NARROW}); L.lines.push_back({67, 74, 61}); L.lines.push_back({114, 121, 61});
        }
    } else if (first == "drum_tune") {                     /* OP.C / OP.AB: Wellenform-Symbol bei TABLE = 1 (wie Testbank-HTML) */
        if ((int)std::floor(V("tbl") + 0.5) == 1) {
            auto W = [&](const char *k) { double v = std::max(0.0, std::min(127.0, V(k))); return (int)std::floor(v / 127 * 120 * 256 + 0.5); };
            L.groups.push_back({4, 1, 1, 33, "wav", {0, 1, W("opc"), 0, 0}});
            L.groups.push_back({5, 1, 1, 59, "wav", {1, 1, W("opab"), 0, 0}});
        }
    } else if (first == "drum_rata" || first == "drum_nhld" || first == "drum_hold") {
        if (first == "drum_rata") {
            for (int r = 0; r < 2; r++) { std::string q = r ? "b" : "a";
                L.groups.push_back({r * 4 + 1, 2, r, 72, "env", {47, r ? 7 : 34, fwR(V(("dec" + q).c_str())), fwR(V(("end" + q).c_str())), 0, -1, 0}}); }
        } else if (first == "drum_nhld") L.groups.push_back({4, 2, 1, 46, "bw", {0, 1, fwR(V("nbase")), fwR(V("nwdth"))}});
        else L.dotted[5] = true;                         /* Feld 4: TABLE (Extra wie in der Testbank-HTML) */
    } else if (first == "wave_tune1") {                    /* Wellenform-Symbole: Primär- (A) bzw. Harmonik-Wavetable (B) */
        auto R = [&](int id) { return patch.recRaw(1, id); };
        L.groups.push_back({1, 1, 0, 59, "wav", {1, 0, R(34), R(35), 0}});
        L.groups.push_back({5, 1, 1, 59, "wav", {1, 1, R(40), R(41), 0}});
    } else if (first == "wave_ofs1") { L.dotted[6] = true;
    } else if (first == "wave_n_atk") {
        auto R = [&](int id) { return patch.recRaw(1, id); };
        L.groups.push_back({0, 3, 0, 60, "ahd", {0, 0, R(48), R(49), R(50), 0}});
        L.groups.push_back({4, 2, 1, 46, "bw", {0, 1, R(52), R(53)}});
    } else if (first == "swarm_tune") {
        L.groups.push_back({2, 2, 0, 98, "detmix", {2, 0, patch.recRaw(3, 34) >> 8, patch.recRaw(3, 37) >> 8}});
    } else if (first.size() > 4 && first.compare(0, 3, "lfo") == 0 && first.compare(4, 4, "_spd") == 0) {
        std::string q = std::string("l") + first[3];
        auto Q = [&](const char *s) { return V((q + s).c_str()); };
        L.groups.push_back({4, 2, 1, 46, "lfo", {0, 1, fwI(Q("wave"), 6), fwI(Q("sph"), 127), fwI(Q("mode"), 4), fwI(Q("spd") + 64, 127), fwI(std::floor(Q("dep") / 2) + 64, 127)}});
    }
    return L;
}
int Ui::cellAt(int x, int y) const {
    Layout L = layout(); int left = L.cx0 - L.pitch / 2;
    if (y < 10 || x < left || x >= left + 4 * L.pitch) return -1;
    return (x - left) / L.pitch + 4 * (y >= 38 ? 1 : 0);
}
int Ui::paramAt(int cell) const {
    if (cell < 0 || cell > 7) return -1;
    Layout L = layout(); return L.sid[cell].empty() ? -1 : patch.indexOf(L.sid[cell]);
}
bool Ui::turnTarget(int cell, int delta, bool fine, int &idx, double &val) {
    idx = paramAt(cell); if (idx < 0) return false; cur = cell;
    ParamInfo pi = patch.info(idx); double v = patch.get(idx), st;
    if (pi.stepped) st = 1; else st = (pi.mx - pi.mn) / (fine ? 1024.0 : 128.0);
    val = std::max(pi.mn, std::min(pi.mx, v + delta * st));
    return true;
}
void Ui::turn(int cell, int delta, bool fine) { int i; double v; if (turnTarget(cell, delta, fine, i, v)) patch.set(i, v); }
void Ui::reset(int cell) { int i = paramAt(cell); if (i >= 0) patch.set(i, patch.defaultValue(i)); }

/* Kurzname für die Zelle: Hardware-Bezeichnung, bei Key-Tracking/Velocity-Mod gekürzt, sonst auf Zellbreite beschnitten */
static std::string cellLabel(const Patch &p, int i) {
    std::string sid = p.info(i).sid, lab = p.label(i);
    if (sid.size() > 4 && (sid.compare(0, 2, "kt") == 0 || sid.compare(0, 2, "vm") == 0) && sid[3] == '_') {
        lab = std::string(sid.compare(4, 4, "dest") == 0 ? "DST" : "DPT") + sid[2];
    }
    for (auto &ch : lab) ch = (char)std::toupper((unsigned char)ch);
    while (lab.size() > 1 && textWidth(FONT_NARROW, lab) > 31) lab.pop_back();
    return lab;
}

/* Abgerundeter gefüllter/leerer Kasten wie in der Firmware (Ecken fehlen) */
static void roundRect(Frame &f, int x, int y, int w, int h, bool fill) {
    for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) {
        bool corner = (i == 0 || i == w - 1) && (j == 0 || j == h - 1);
        bool edge = i == 0 || j == 0 || i == w - 1 || j == h - 1;
        if (!corner && (fill || edge)) f.set(x + i, y + j);
    }
}

/* Layout nach den Display-Screenshots des Handbuchs (OS 1.12), pixelgenau:
 * Kopf: Spurkennung (x0..14) + Titelbalken (x17..127), je 10 Zeilen, Text ausgespart in F08/F14.
 * Links: SYN-Kasten (y13..36), LEV-Anzeige (y39..), Zellen: Symbol 21x19 an x = 23+26k, y = 12 / 39, Name (F16) darunter. */
void Ui::render() {
    machineChanged(); fb.clear();
    roundRect(fb, 0, 0, 15, 10, true); drawText(fb, 8, 2, 2, "A01", 0);
    roundRect(fb, 17, 0, 111, 10, true);
    std::string title = pageTitle();
    drawText(fb, FONT_HEAD, 19, 2, title, 0);
    int pi = paramAt(cur);
    if (pi >= 0 && showSelection) {
        std::string val = patch.text(pi);
        while (val.size() > 1 && textWidth(FONT_HEAD, val) > 52) val.pop_back();
        drawText(fb, FONT_HEAD, 125 - textWidth(FONT_HEAD, val), 2, val, 0);
    }
    /* linker Block */
    roundRect(fb, 0, 13, 15, 24, false);
    drawText(fb, 8, 2, 15, "SYN"); drawText(fb, 1, 5, 24, "1");
    {   /* LEV: schmaler Balken mit Skalenstrichen (links x0..14, y40..56) */
        int lev = (int)std::floor(patch.chainValue("level") + 0.5); lev = std::max(0, std::min(127, lev));
        for (int x = 5; x <= 9; x++) { fb.set(x, 40); fb.set(x, 56); }
        for (int y = 41; y <= 55; y++) { fb.set(4, y); fb.set(10, y); }
        for (int t = 0; t < 5; t++) { int y = 40 + 4 * t; fb.set(0, y); fb.set(1, y); fb.set(13, y); fb.set(14, y); }
        int h = (lev * 13 + 63) / 127;
        for (int y = 54; y > 54 - h; y--) for (int x = 6; x <= 8; x++) fb.set(x, y);
    }
    drawText(fb, FONT_LABEL, 1, 59, "LEV");
    /* Zellen */
    Layout L = layout(); bool inGroup[8] = {};
    if (L.algo >= 0) for (int y = 0; y < 51; y++) for (int x = 0; x < 25; x++) if ((ALGO_TONE[L.algo][y] >> x) & 1) fb.set(18 + x, 13 + y);
    for (const Group &g : L.groups) {
        if (!fw.render(g.fn, g.a)) continue;
        for (int j = 0; j < g.k; j++) inGroup[g.s0 + j] = true;
        int x0 = g.cx - 13 * g.k, y0 = g.row ? 38 : 11;
        for (int y = y0; y < y0 + 20; y++) for (int x = std::max(0, x0); x < std::min(128, x0 + 26 * g.k); x++) if (fw.pix(x, y)) fb.set(x, y);
    }
    for (const auto &nv : L.notch) {
        uint8_t px[55 * 16]; notchPix(nv[0], nv[1], nv[2], px);
        for (int j = 4; j < 6; j++) inGroup[j] = true;
        for (int y = 0; y < 16; y++) for (int x = 0; x < 55; x++) if (px[y * 55 + x]) fb.set(19 + x, 38 + y);
    }
    for (int c = 0; c < 8; c++) {
        int cx = L.cx0 + L.pitch * (c & 3), oy = 12 + 27 * (c >> 2);
        if (L.dotted[c]) {
            for (int j = 0; j < 8; j++) { fb.set(cx - 7 + 2 * j, oy + 1); fb.set(cx - 7 + 2 * j, oy + 17); fb.set(cx - 8, oy + 2 + 2 * j); fb.set(cx + 8, oy + 2 + 2 * j); }
            continue;
        }
        int i = paramAt(c); if (i < 0) continue;
        Patch::GlyRef g = patch.glyphRef(i);
        bool ok = inGroup[c] ? true : drawGlyph(fb, cx - 10, oy, g);
        if (!ok) {
            std::string t = patch.text(i); int ff = FONT_VALUE;
            if (textWidth(ff, t) > 25) ff = FONT_NARROW;
            while (t.size() > 1 && textWidth(ff, t) > 25) t.pop_back();
            drawText(fb, ff, cx - textWidth(ff, t) / 2, oy + 6, t);
        }
        if (L.hide[c]) continue;
        std::string lab = cellLabel(patch, i);
        int lf = (L.narrow || textWidth(FONT_LABEL, lab) > 25) ? FONT_NARROW : FONT_LABEL;
        int lw = textWidth(lf, lab), lx = cx - lw / 2, ly = oy + 20;
        drawText(fb, lf, lx, ly, lab);
        if (showSelection && c == cur) fb.invert(cx - 13, ly - 1, 25, 7);
    }
    for (const Item &it : L.items) drawText(fb, it.font, it.x, it.y, it.text);
    for (const HLine &l : L.lines) for (int x = l.x0; x <= l.x1; x++) fb.set(x, l.y);
    /* Seitenanzeige rechts */
    int n = pageGroupCount(), k = pageInGroup();
    if (n > 1) {
        int top = 37 - (7 * (n - 1)) / 2;
        for (int j = 0; j < n; j++) {
            int y = top + 7 * j;
            if (j == k) fb.rect(125, y - 1, 3, 3); else fb.set(126, y);
        }
    }
}

}  // namespace dn2
