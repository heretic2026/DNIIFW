/* Prüft die C++-ColdFire-VM gegen Emulator-Vektoren (tv.bin: name,nargs,args[int32],1024 Byte Referenz) */
#include <cstdio>
#include <cstring>
#include <vector>
#include "../ui/cfvm.h"
using namespace dn2;
int main(int argc, char **argv) {
    FILE *f = fopen(argc > 1 ? argv[1] : "/tmp/tv.bin", "rb"); if (!f) return 2;
    static const char *N[] = {"adsr","ahd","bw","fmm","flp","fcomb","detmix","wav","env","lfo"};
    FwWidgets w; int tot = 0, bad = 0, err = 0; int per[10][2] = {};
    while (true) {
        unsigned char h[2]; if (fread(h, 1, 2, f) != 2) break;
        std::vector<int> a(h[1]); if (h[1] && fread(a.data(), 4, h[1], f) != h[1]) break;
        unsigned char ref[1024]; if (fread(ref, 1, 1024, f) != 1024) break;
        tot++; per[h[0]][0]++;
        if (!w.render(N[h[0]], a)) { err++; continue; }
        bool ok = true;
        for (int x = 0; x < 128 && ok; x++) for (int y = 0; y < 64; y++) {
            int yy = 63 - y, t = yy & 31; int r = (ref[(x * 2 + (yy >> 5)) * 4 + (t >> 3)] >> (7 - (t & 7))) & 1;
            if (r != (int)w.pix(x, y)) { ok = false; break; }
        }
        if (!ok) { bad++; per[h[0]][1]++; }
    }
    printf("Vektoren %d abweichend %d Fehler %d\n", tot, bad, err);
    for (int i = 0; i < 10; i++) printf("  %s %d/%d abw.\n", N[i], per[i][1], per[i][0]);
    return bad || err;
}
