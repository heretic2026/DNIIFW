#include "gfx.h"
#include <algorithm>
#include <cstdlib>
#include "gfx_data.inc"

namespace dn2 {

void Canvas::hline(int x0, int x1, int y, int v) {
    if (x0 > x1) std::swap(x0, x1);
    if (x1 < 0 || x0 >= W || y < 0 || y >= H) return;
    x0 = std::max(x0, 0); x1 = std::min(x1, W - 1);
    for (int x = x0; x <= x1; x++) p[x][y] = v < 0 ? p[x][y] ^ 1 : (v & 1);
}
void Canvas::vline(int x, int y0, int y1, int v) {
    if (y0 > y1) std::swap(y0, y1);
    if (x < 0 || x >= W || y1 < 0 || y0 >= H) return;
    y0 = std::max(y0, 0); y1 = std::min(y1, H - 1);
    for (int y = y0; y <= y1; y++) p[x][y] = v > 0 ? 1 : v == 0 ? 0 : p[x][y] ^ 1;
}
void Canvas::dotv(int x, int y0, int y1, int v) {
    if (y0 > y1) std::swap(y0, y1);
    if (x < 0 || x >= W || y1 < 0 || y0 >= H) return;
    y0 = std::max(y0, 0); y1 = std::min(y1, H - 1);
    for (int y = y0; y <= y1; y++) if (((y - y0) & 1) == 0) p[x][y] = v > 0 ? 1 : v == 0 ? 0 : p[x][y] ^ 1;
}
void Canvas::line(int x0, int y0, int x1, int y1, int v) {
    int dx = x1 - x0, dy = y1 - y0;
    auto hi = [](int32_t t) { return (int)(int16_t)((uint32_t)t >> 16); };
    auto sh = [](int t) { return (int32_t)((uint32_t)t << 16); };
    if (!dx && !dy) { set(x0, y0, v); return; }
    if (std::abs(dy) > std::abs(dx)) {                 /* steiler als 45 Grad: je Zeile ein Punkt */
        int32_t st = sh(dx);
        if (dy < 0) { st /= -dy; int32_t xf = sh(x1) + 0x8000; for (int y = y1; y <= y0; y++) { set(hi(xf), y, v); xf -= st; } }
        else        { st /= dy;  int32_t xf = sh(x0) + 0x8000; for (int y = y0; y <= y1; y++) { set(hi(xf), y, v); xf += st; } }
    } else {                                           /* sonst je Spalte ein Punkt */
        int32_t st = sh(dy);
        if (dx < 0) { st /= -dx; int32_t yf = sh(y1) + 0x8000; for (int x = x1; x <= x0; x++) { set(x, hi(yf), v); yf -= st; } }
        else        { st /= dx;  int32_t yf = sh(y0) + 0x8000; for (int x = x0; x <= x1; x++) { set(x, hi(yf), v); yf += st; } }
    }
}
void Canvas::rect(int x0, int y0, int x1, int y1, int v, bool mask) {
    if (x0 > x1) std::swap(x0, x1);
    if (y0 > y1) std::swap(y0, y1);
    if (x1 < 0 || x0 >= W || y1 < 0 || y0 >= H) return;
    x0 = std::max(x0, 0); x1 = std::min(x1, W - 1); y0 = std::max(y0, 0); y1 = std::min(y1, H - 1);
    for (int x = x0; x <= x1; x++) for (int y = y0; y <= y1; y++) {
        uint8_t &d = mask ? m[x][y] : p[x][y];
        d = v < 0 ? d ^ 1 : (v & 1);
    }
}
void Canvas::frame(int x0, int y0, int x1, int y1, int v) {
    if (x0 > x1) std::swap(x0, x1);
    if (y0 > y1) std::swap(y0, y1);
    if (y0 == y1) { hline(x0 + 1, x1 - 1, y0, v); return; }
    if (x0 == x1) { vline(x0, y0 + 1, y1 - 1, v); return; }
    hline(x0 + 1, x1 - 1, y0, v); hline(x0 + 1, x1 - 1, y1, v);
    if (y1 - y0 > 1) { vline(x0, y0 + 1, y1 - 1, v); vline(x1, y0 + 1, y1 - 1, v); }
}
void Canvas::blit(const uint32_t *data, const uint32_t *mask, int w, int x, int y, bool centered, int h) {
    if (centered) { x -= w / 2; y -= h / 2; }
    for (int cx = 0; cx < w; cx++) for (int r = 0; r < 32; r++) {
        if (!((mask[cx] >> (31 - r)) & 1)) continue;
        set(x + cx, y + r, (data[cx] >> (31 - r)) & 1);
    }
}
void Canvas::paste(const Canvas &s) {
    for (int x = 0; x < W; x++) for (int y = 0; y < H; y++) if (s.m[x][y]) p[x][y] = s.p[x][y];
}

namespace {
constexpr int MAXV = 0x7f00;                 /* größter Parameterwert (255 · 127,5) */
inline int rnd(int v, int k) { return (v * k + 0x3f80) / MAXV; }
inline int sh15(int v) { return (v + (v < 0 ? 0x7fff : 0)) >> 15; }   /* Division durch 32768, zur Null hin */

/* Oberer Rand der Zelle für Reihe `row`: Grundlinie y0, Spitze y1 */
struct Cell { int x, yb, yp; };
inline Cell cell(int col, int row, int xo) { return {26 * col + xo, 0x22 - 27 * row, 0x32 - 27 * row}; }

void marker(Canvas &c, int x, int y) { c.rect(x - 1, y - 1, x + 1, y + 1, 1); }

void adsr(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], del = a[2], atk = a[3], dec = a[4], sus = a[5], rel = a[6];
    Cell k = cell(col, row, 0x15);
    int xa = k.x + (del >= 0 ? (del * 11 + 0x3f80) / MAXV : 0);
    int xb = xa + rnd(atk, 26), xc = xb + rnd(dec, 26);
    int ys = dec != MAXV ? (sus * 16 + 0x3f80) / MAXV + k.yb : k.yp;
    int xs = 26 * col + 0x63;
    int xe = xs + rnd(rel, 25), xl = 26 * col + 0x7b;
    if (xl < xe) xe = xl;
    int ye = rel == MAXV ? ys : k.yb;
    int xm = xs - ((xs - xc) >> 1);
    c.line(k.x, k.yb, xa, k.yb); c.line(xa, k.yb, xb, k.yp); c.line(xb, k.yp, xc, ys);
    c.line(xc, ys, xs, ys); c.line(xs, ys, xe, ye); c.line(xe, ye, xl, ye);
    c.dotv(xb, k.yb, k.yp); c.dotv(xc, k.yb, k.yp); c.dotv(xs, k.yb, k.yp);
    marker(c, xb, k.yp); marker(c, xc, ys); marker(c, xm, ys); marker(c, xe, ye);
    c.set(xb, k.yp, 0); c.set(xc, ys, 0); c.set(xm, ys, 0); c.set(xe, ye, 0);
}

void ahd(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], atk = a[2], hold = a[3], dec = a[4];
    Cell k = cell(col, row, 0x15);
    int x1 = k.x + rnd(atk, 26), x2 = x1 + rnd(hold, 26), x3 = x2 + rnd(dec, 26);
    if (hold == MAXV) c.blit(GFX_INF_D, GFX_INF_M, GFX_INF_W, (x1 + x2) / 2, (k.yb + k.yp) / 2, true, GFX_INF_H);
    c.dotv(x1, k.yb, k.yp, 1); c.dotv(x2, k.yb, k.yp, 1);
    int yb = k.yb, yp = k.yp;                /* Grundlinie unten, Spitze oben */
    int ye = dec == MAXV ? yp : yb;
    c.line(k.x, yb, x1, yp); c.line(x1, yp, x2, yp); c.line(x2, yp, x3, ye); c.line(x3, ye, 26 * col + 0x61 + 0 , ye);
    marker(c, x1, yp); marker(c, x2, yp); marker(c, x3, ye);
    c.set(x1, yp, 0); c.set(x2, yp, 0); c.set(x3, ye, 0);
}

void wav(Canvas &c, const std::vector<int> &a) {
    /* Satz A: Primär-Wavetable (60 Bilder, Wert 0..0x7800); Satz B: Harmonik-Wavetable (128 Bilder, Wert 0..0x7f00) */
    int col = a[0], row = a[1], v = a[2], x = 26 * col + 0x19, y = 0x22 - 27 * row;
    if (a[3] == 0) {
        int i = (v * (GFX_NA - 1) + 0x3c00) / 0x7800; i = std::max(0, std::min(GFX_NA - 1, i));
        c.blit(GFX_A[i], GFX_AM, 17, x, y, false, 17);
    } else {
        int i = (v * (GFX_NB - 1) + 0x3f80) / MAXV; i = std::max(0, std::min(GFX_NB - 1, i));
        c.blit(GFX_B[i], GFX_BM[i], 17, x, y, false, 17);
    }
}

void detmix(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], det = a[2], mix = a[3];
    int x0 = 26 * col + 0x16, x1 = 26 * col + 0x46, y0 = 0x22 - 27 * row, y1 = 0x32 - 27 * row;
    c.rect(x0, y0, x1, y1, 0);
    static Canvas t; t.clear();
    t.hline(26 * col + 0x17, 26 * col + 0x2b, y0, 1); t.hline(26 * col + 0x31, 26 * col + 0x45, y0, 1);
    int xc = 26 * col + 0x2e;
    t.blit(GFX_DM_D, GFX_DM_M, GFX_DM_W, xc, -27 * row + 0x2a, true, GFX_DM_H);
    int k = det * 15 / 127, h = (mix * 16 - mix * 4) / 127, ya = -27 * row + 0x24;
    for (int d = -3; d <= 3; d++) if (d) {
        int s = d < 0 ? -1 : 1, n = std::abs(d);
        int x = xc + s * GFX_DET[3 * k + n - 1];
        t.vline(x, ya, ya + h, 1); t.set(x, ya + h - 1, 0);
    }
    t.rect(x0, y0, x1, y1, 1, true);
    c.paste(t);
}

void bw(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], base = a[2], wdth = a[3];
    int x0 = 26 * col + 0x15, x1 = 26 * col + 0x47, y0 = 0x22 - 27 * row, y1 = 0x32 - 27 * row;
    c.rect(x0, y0, x1, y1, 0);
    static Canvas t; t.clear();
    int xa = x0 + sh15(base * 0x33), xb = xa + sh15(wdth * 0x33);
    int yb = -27 * row + 0x2c, yt = -27 * row + 0x33;
    t.line(xa, yb, xb, yb); t.line(xa, yb, xa - 10, y0); t.line(xb, yb, xb + 10, y0);
    t.dotv(xa, y0, yt, 1); t.dotv(xb, y0, yt, 1);
    t.frame(x0, y0, x1, y1, 1);
    t.rect(x0, y0, x1, y1, 1, true);
    t.setm(x0, y0, 0); t.setm(x1, y0, 0); t.setm(x1, y1, 0); t.setm(x0, y1, 0);
    c.paste(t);
}

void env(Canvas &c, const std::vector<int> &a) {
    /* Hüllkurve mit optionalem Attack-Teil (att >= 0) und Hold (hold != 0) */
    int x0 = a[0], y0 = a[1], dec = a[2], end = a[3], att = a[4], lvl = a[5], hold = a[6] & 0xff;
    int kd, kw, k0;                                   /* Pixel je Parameter: Decay, Gesamtbreite, Attack */
    if (lvl < 0) { kd = 0x26; kw = 0x32; k0 = 0x13; }
    else if (!hold) { kd = 0x13; kw = 0x39; k0 = 0x13; }
    else { kd = 0xe; kw = 0x39; k0 = 0xe; }
    int xs = x0 + ((k0 - 3) * att + 0x3f80) / MAXV;                 /* Beginn der Spitze */
    int xp = xs + (lvl != 0 ? (k0 * lvl + 0x3f80) / MAXV : 0);      /* Ende des Anstiegs */
    int yb = y0 + 13;
    int xh = xp + (hold ? k0 : 0);                                  /* Ende der Haltephase */
    int xd = xh + (kd * dec + 0x3f80) / MAXV;
    int ye = y0 + (end * 13 + 0x3f80) / MAXV;
    int xr = x0 + kw, xf = xr - 1;
    int xm = xd + ((xf - xd) >> 1);
    if (lvl >= 0) {
        c.line(xs, y0, xp, yb);
        c.dotv(xp, y0 + 2, y0 + 0xe);
        c.rect(xp - 1, y0 + 0xc, xp + 1, y0 + 0xe);
    }
    if (hold) {
        c.line(xp, yb, xh, yb);
        c.dotv(xh, y0 + 2, y0 + 0xe);
        c.blit(GFX_HLD_D, GFX_HLD_M, GFX_HLD_W, xp + 5, y0 + 3, false, GFX_HLD_H);
    }
    c.line(xh, yb, xd, ye);
    c.dotv(xd, y0 + 2, y0 + 0xe);
    marker(c, xd, ye);
    c.line(xd, ye, xf, ye);
    c.rect(xm, ye - 1, xm + 2, ye + 1);
    if (lvl > 0) c.set(xp, yb, 0);
    c.set(xd, ye, 0); c.set(xm + 1, ye, 0);
    c.frame(x0, y0, xr, y0 + 0x10, 1);
}

/* Gemeinsamer Rahmen der Filtergrafiken: Feld löschen, Kurve auf Zwischenbild, Rahmen, Ecken ausgespart, übernehmen */
template <class F> void filterBox(Canvas &c, int col, int row, F draw) {
    int x0 = 26 * col + 0x15, x1 = 26 * col + 0x47, y0 = 0x22 - 27 * row, y1 = 0x32 - 27 * row;
    c.rect(x0, y0, x1, y1, 0);
    static Canvas t; t.clear();
    draw(t, x0, x1, y0, 0x2a - 27 * row);
    t.frame(x0, y0, x1, y1, 1);
    t.rect(x0, y0, x1, y1, 1, true);
    t.setm(x0, y0, 0); t.setm(x1, y0, 0); t.setm(x1, y1, 0); t.setm(x0, y1, 0);
    c.paste(t);
}
inline int kneeX(int x0, int f) { return x0 + ((f * 50) >> 15); }       /* Eckfrequenz */
inline int peakH(int r) { return (r * 16) >> 16; }                      /* Resonanzüberhöhung in Punkten */
inline int peakW(int r) { return ((r * 51) / 30) >> 15; }               /* Resonanzbreite */

void fmm(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], f = a[2], r = a[3], type = a[4];
    filterBox(c, col, row, [&](Canvas &t, int x0, int x1, int y0, int yc) {
        int kx = kneeX(x0, f), h = peakH(r), w = peakW(r);
        if (type <= 64) {
            int ya = yc - (17 * type) / 128;
            t.line(x0, ya, kx - 5 + w, ya); t.line(kx - 5 + w, ya, kx, yc + h); t.line(kx, yc + h, kx + 5 - w, y0);
        } else {
            int yb = y0 + (17 * (type - 64)) / 128;
            t.line(kx - 5 + w, y0, kx, yc + h); t.line(kx, yc + h, kx + 5 - w, yb); t.line(kx + 5 - w, yb, x1, yb);
        }
    });
}

void flp(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], f = a[2], r = a[3], m = a[4];
    filterBox(c, col, row, [&](Canvas &t, int x0, int x1, int y0, int yc) {
        int kx = kneeX(x0, f);
        if (m == 0 || m == 1) {
            int h = peakH(r), w = peakW(r);
            if (m == 0) {
                t.line(x0, yc, kx - 5 + w, yc); t.line(kx - 5 + w, yc, kx, yc + h);
                t.line(kx, yc + h, kx + 5 - w, yc); t.line(kx + 5 - w, yc, kx + 10, y0);
            } else {
                t.line(kx - 10, y0, kx - 5 + w, yc); t.line(kx - 5 + w, yc, kx, yc + h);
                t.line(kx, yc + h, kx + 5 - w, yc); t.line(kx + 5 - w, yc, x1, yc);
            }
        } else if (m >= 2 && m <= 6) {                              /* Glockenfilter: Breite je Stufe, Höhe aus dem Pegelwert */
            static const int Q[5] = {20, 40, 60, 80, 100};
            int wd = (0x7f - Q[m - 2]) >> 4;
            int yh = std::max(1, 8 + (((r >> 8) - 64) >> 3)) + y0;
            t.line(x0, yc, kx - wd, yc); t.line(kx - wd, yc, kx, yh); t.line(kx, yh, kx + wd, yc); t.line(kx + wd, yc, x1, yc);
        } else {                                                    /* gerade Linie */
            t.line(x0, yc, x1, yc);
        }
    });
}

/* Kammfilter: Abstand der Zinken aus einer Dreieckskurve (Tabelle GFX_COMB_T1), Dämpfung über die Frequenz (GFX_COMB_T2) */
void fcomb(Canvas &c, const std::vector<int> &a) {
    int col = a[0], row = a[1], freq = a[2], reso = a[3], type = a[4], dir = a[5];
    int x0 = 26 * col + 0x15, x1 = 26 * col + 0x61, y0 = 0x22 - 27 * row, y1 = 0x32 - 27 * row;
    c.rect(x0, y0, x1, y1, 0);
    int f = freq >> 8;
    int A[96] = {};
    int step = ((f * f * 14) >> 7) + 0x80, n = 0;
    for (int pos = 0; (pos >> 7) <= 0x25; pos += step) A[n++] = GFX_COMB_T1[pos >> 7];
    A[n - 1] = 12;
    for (int k = 0; k < n - 2; k++) A[n + k] = A[n - 2 - k];
    int period = n > 2 ? 2 * n - 2 : n;
    for (int i = period; i <= 94; i++) A[i] = A[i % period];
    int off = 0;
    while (off < 19 && A[off] <= 5) off++;
    if (off == 19) off = 0;
    int rb = (reso >> 8) + 1;
    if (dir > 0) for (int i = 0; i <= 94; i++) A[i] = 12 - A[i];
    int mid = (0x7f - (reso >> 8)) / 21, st = GFX_COMB_T2[f >> 2], acc = 0, tdec = type - 127;
    int R[76];
    for (int k = 0; k < 76; k++) {
        int g = (((acc / 75) * tdec + 0x4000) >> 7); if (g < 0) g = 0;
        R[k] = ((rb * A[off + k] * g) >> 14) + mid;
        acc += st;
    }
    static Canvas t; t.clear();
    int ya = 0x24 - 27 * row, xt = 26 * col + 0x16;
    for (int i = 0; i < 75; i++) {
        int d = R[i + 1] - R[i], x = xt + i;
        if (d > 1) t.line(x, ya + R[i], x, ya + R[i + 1] - 1);
        else if (-d > 1) { t.set(x, ya + R[i], 1); t.line(x + 1, ya + R[i + 1], x + 1, ya + R[i] - 1); }
        else t.set(x, ya + R[i], 1);
    }
    t.set(x1, ya + R[75], 1);
    t.dotv(xt + ((f * 0x4c) >> 7), y0, y1, -1);
    t.rect(xt, y0 - 1, x1, y1, 1, true);
    c.paste(t);
    c.frame(x0, y0, x1, y1, 1);
}

/* LFO: Wellenform wiederholt über das Feld, Phase verschiebt sie; Marker bei auffälligen Phasenwerten */
void lfo(Canvas &c, const std::vector<int> &a) {
    auto cl = [](int v, int hi) { return std::max(0, std::min(hi, v)); };
    int col = a[0], row = a[1], wave = cl(a[2], 6), sph = cl(a[3], 127), mode = cl(a[4], 4), spd = cl(a[5], 127), dep = cl(a[6], 127);
    if (wave == 6) sph = 0;
    int xo = 26 * col, yo = -27 * row, xL = xo + 0x20, yT = yo + 0x23, yB = yo + 0x33, yM = yo + 0x2a;
    int tab = GFX_LFO_TAB[wave];
    c.rect(xo + 0x14, yo + 0x21, xo + 0x48, yB, 0);
    int quad = spd <= 63 ? (dep <= 63 ? 3 : 1) : (dep <= 63 ? 2 : 0);
    int shift = ((spd <= 63 ? -sph : sph) * 28) / 127, x0 = xL - shift;
    static Canvas t; t.clear();
    t.blit(GFX_LFO[wave][quad], GFX_LFO_M[wave][quad], 28, x0 - 28, yT, false, 15);
    t.blit(GFX_LFO[wave][quad], GFX_LFO_M[wave][quad], 28, x0, yT, false, 15);
    t.blit(GFX_LFO[wave][quad], GFX_LFO_M[wave][quad], 28, x0 + 28, yT, false, 15);
    if (!tab) t.blit(GFX_LFO[wave][quad], GFX_LFO_M[wave][quad], 28, x0 + 56, yT, false, 15);
    t.rect(xL, yT, xL + 28 - tab, yB, 1, true);
    c.paste(t);
    for (int x = xL; x != xo + 0x43; x += 7) c.set(x, yM, 1);
    c.blit(GFX_LA_D, GFX_LA_M, 4, xo + 0x1a, yM, true, 17);
    c.blit(GFX_LB_D, GFX_LB_M, 4, xo + 0x43, yM, true, 17);
    bool show = false;
    if (mode == 1 || mode == 3 || mode == 4) switch (wave) {
        case 0: case 1: show = (sph & ~0x40) == 0 || sph == 0x7f; break;
        case 3: show = sph == 0x40; break;
        case 4: show = sph == 0 || sph == 0x7f; break;
        case 5: show = spd <= 63 ? (sph <= 63 || sph == 0x7f) : (sph == 0 || sph > 63); break;
        default: break;
    }
    if (show) {                                       /* Punkt auf der Nulllinie wird zum Ring */
        c.set(xL, yM, 0);
        c.hline(xL, xL, yM + 1, 1); c.hline(xL, xL, yM - 1, 1);
        c.vline(xL - 1, yM - 1, yM + 1, 1); c.vline(xL + 1, yM - 1, yM + 1, 1);
    }
}

}

bool Gfx::render(const std::string &n, const std::vector<int> &a) {
    cv.clear();
    if (n == "adsr" && a.size() >= 7) adsr(cv, a);
    else if (n == "ahd" && a.size() >= 5) ahd(cv, a);
    else if (n == "wav" && a.size() >= 3) wav(cv, a);
    else if (n == "detmix" && a.size() >= 4) detmix(cv, a);
    else if (n == "bw" && a.size() >= 4) bw(cv, a);
    else if (n == "env" && a.size() >= 4) env(cv, a);
    else if (n == "fmm" && a.size() >= 5) fmm(cv, a);
    else if (n == "flp" && a.size() >= 5) flp(cv, a);
    else if (n == "lfo" && a.size() >= 7) lfo(cv, a);
    else if (n == "fcomb" && a.size() >= 6) fcomb(cv, a);
    else return false;
    return true;
}

}
