/* Native Zeichenfunktionen der Display-Grafiken (Hüllkurven, Filter, BW, LFO, Wellenform, Detune).
 * Selbst geschrieben nach dem beobachteten Verhalten der Gerätegrafik; kein Firmware-Code, keine Interpretation.
 * Koordinaten wie am Gerät: x nach rechts, y nach OBEN (0 = unterste Zeile); pix(x,y) liefert dagegen das Bild (y von oben). */
#pragma once
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

namespace dn2 {

struct Canvas {
    static constexpr int W = 128, H = 64;
    uint8_t p[W][H];      /* Bildpunkte */
    uint8_t m[W][H];      /* Maske (nur für Zwischenbilder) */
    Canvas() { clear(); }
    void clear() { std::memset(p, 0, sizeof p); std::memset(m, 0, sizeof m); }
    void set(int x, int y, int v)  { if ((unsigned)x < W && (unsigned)y < H) p[x][y] = v & 1; }
    void setm(int x, int y, int v) { if ((unsigned)x < W && (unsigned)y < H) m[x][y] = v & 1; }
    void hline(int x0, int x1, int y, int v);            /* v: 1 setzen, 0 löschen, <0 umkehren */
    void vline(int x, int y0, int y1, int v);
    void dotv(int x, int y0, int y1, int v = 1);              /* punktierte senkrechte Linie */
    void line(int x0, int y0, int x1, int y1, int v = 1);
    void rect(int x0, int y0, int x1, int y1, int v = 1, bool mask = false);   /* ausgefüllt, Ränder inklusive */
    void frame(int x0, int y0, int x1, int y1, int v = 1);   /* Rahmen ohne die Eckpunkte */
    void blit(const uint32_t *data, const uint32_t *mask, int w, int x, int y, bool centered, int h);
    void paste(const Canvas &src);                        /* Bildpunkte unter der Maske übernehmen */
};

/* Reihenfolge und Argumente wie die Layout-Tabelle der Oberfläche sie liefert */
class Gfx {
public:
    bool render(const std::string &name, const std::vector<int> &a);
    bool pix(int x, int y) const { return (unsigned)x < 128 && (unsigned)y < 64 && cv.p[x][63 - y]; }
private:
    Canvas cv;
};

}
