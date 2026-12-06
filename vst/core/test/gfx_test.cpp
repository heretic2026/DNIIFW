/* Prüft die nativen Zeichenfunktionen gegen aufgezeichnete Referenzbilder (tv.bin: Name, Argumentzahl, Argumente[int32], 1024 Byte Bild) */
#include <cstdio>
#include <cstring>
#include <vector>
#include "../ui/gfx.h"
using namespace dn2;
int main(int argc, char **argv) {
    FILE *f = fopen(argc > 1 ? argv[1] : "/tmp/tv.bin", "rb"); if (!f) return 2;
    static const char *N[] = {"adsr","ahd","bw","fmm","flp","fcomb","detmix","wav","env","lfo"};
    Gfx g; int tot = 0, bad = 0, skip = 0, nz = 0; int per[10][3] = {};
    while (true) {
        unsigned char h[2]; if (fread(h, 1, 2, f) != 2) break;
        std::vector<int> a(h[1]); if (h[1] && fread(a.data(), 4, h[1], f) != h[1]) break;
        unsigned char ref[1024]; if (fread(ref, 1, 1024, f) != 1024) break;
        std::vector<int> w(a.begin(), a.end());
        int id = h[0];
        /* nur die vom Gerät benutzten Argumentformen */
        if (id == 7 && a[4] != 0) { skip++; continue; }
        tot++; per[id][0]++;
        if (!g.render(N[id], w)) { skip++; per[id][2]++; continue; }
        bool ok = true; int first = -1;
        for (int x = 0; x < 128 && ok; x++) for (int y = 0; y < 64; y++) {
            int yy = 63 - y, t = yy & 31; int r = (ref[(x * 2 + (yy >> 5)) * 4 + (t >> 3)] >> (7 - (t & 7))) & 1;
            if (r != (int)g.pix(x, y)) { ok = false; first = x * 100 + y; break; }
        }
        if (!ok) { bad++; per[id][1]++; if (getenv("V") && per[id][1] <= 2) { printf("%s:", N[id]); for (int v : a) printf(" %d", v); printf(" (erstes Pixel %d/%d)\n", first / 100, first % 100); } }
    }
    printf("Vektoren %d abweichend %d übersprungen %d\n", tot, bad, skip);
    for (int i = 0; i < 10; i++) printf("  %-7s %3d/%3d abw.%s\n", N[i], per[i][1], per[i][0], per[i][2] ? " (nicht nativ)" : "");
    (void)nz; return 0;
}
