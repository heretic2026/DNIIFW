/* Rendert alle Seiten der vier Maschinen als PGM (1 Byte/Pixel, 0/255) in ein Verzeichnis. */
#include <cstdio>
#include <string>
#include "../ui/ui.h"
using namespace dn2;
int main(int argc, char **argv) {
    std::string out = argc > 1 ? argv[1] : "/tmp/uiout";
    Patch p(nullptr); Ui ui(p); ui.showSelection = false;
    for (int m = 0; m < 4; m++) {
        p.setMachineIndex(m); ui.machineChanged(); ui.setPage(0);
        for (int pg = 0; pg < ui.pageCount(); pg++) {
            ui.setPage(pg); ui.touch(0); ui.render();
            char fn[256]; snprintf(fn, sizeof fn, "%s/m%d_p%02d.pgm", out.c_str(), m, pg);
            FILE *f = fopen(fn, "wb"); if (!f) { perror(fn); return 1; }
            fprintf(f, "P5\n%d %d\n255\n", UI_W, UI_H);
            for (int i = 0; i < UI_W * UI_H; i++) fputc(ui.frame().px[i] ? 255 : 0, f);
            fclose(f);
        }
        printf("machine %d: %d pages\n", m, ui.pageCount());
    }
    return 0;
}
