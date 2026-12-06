#include "../dn2pst.h"
#include "../json.h"
#include <fstream>
#include <sstream>
#include <cstdio>
using namespace dn2;
int main(int argc, char **argv) {
    int bad = 0;
    for (int a = 1; a + 1 < argc; a += 2) {   // preset-datei  capture.json
        std::ifstream f(argv[a], std::ios::binary); std::vector<uint8_t> d((std::istreambuf_iterator<char>(f)), {});
        PresetInfo p; std::string err; if (!loadDn2pst(d.data(), d.size(), p, err)) { std::printf("FEHLER %s: %s\n", argv[a], err.c_str()); bad++; continue; }
        std::ifstream g(argv[a + 1]); std::stringstream ss; ss << g.rdbuf(); JV cap; jparse(ss.str(), cap);
        const JV *last = nullptr; for (auto &m : cap.get("log")->a) if (m.get("type")->s == "preset" && m.get("words") && m.get("words")->o.size() + (m.get("machine")->n == 2) > 0) last = &m;
        if (!last) { for (auto &m : cap.get("log")->a) if (m.get("type")->s == "preset") last = &m; }
        if (p.empty) { std::printf("%-30s leer ok\n", argv[a]); continue; }
        bool ok = p.machine == 2 || (last && last->get("rec")->a.size() == 359); if (ok && p.machine != 2) for (int i = 0; i < 359; i++) if ((int)last->get("rec")->a[i].n != p.rec[i] && !(i >= 28 + 192 && i <= 28 + 193) && !(i == 220 || i == 221) && !(p.machine == 3 && (i == 110 || i == 111))) { ok = false; std::printf("  diff @%d %d vs %d\n", i, (int)last->get("rec")->a[i].n, p.rec[i]); break; }
        std::printf("%-30s %-14s m=%d %s\n", argv[a] + std::string(argv[a]).find_last_of('/') + 1, p.name.c_str(), p.machine, ok ? "ok" : "ABWEICHUNG"); if (!ok) bad++;
    }
    return bad;
}
