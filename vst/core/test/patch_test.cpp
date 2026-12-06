// Preset (.dn2pst) -> Patch (Steuerlogik der Seite in C++) -> Engine -> Float32 (L,R)
#include "../patch.h"
#include "../dn2pst.h"
#include <fstream>
#include <sstream>
#include <cstdio>
using namespace dn2;
int main(int argc, char **argv) {
    std::ifstream f(argv[1], std::ios::binary); std::vector<uint8_t> d((std::istreambuf_iterator<char>(f)), {});
    PresetInfo pi; std::string err; if (!loadDn2pst(d.data(), d.size(), pi, err) || pi.empty) { std::fprintf(stderr, "preset: %s\n", err.c_str()); return 2; }
    Engine E(44100); Patch P(&E); E.setLimit(16);
    if (!P.loadPreset(pi.rec.data(), pi.rec.size())) { std::fprintf(stderr, "load failed\n"); return 3; }
    int n = 552; std::vector<std::pair<int, std::pair<bool, std::pair<int, double>>>> ev; // chunk, (on, (note,vel))
    if (argc > 3) { std::ifstream g(argv[3]); std::stringstream ss; ss << g.rdbuf(); JV sc; jparse(ss.str(), sc); n = (int)sc.get("n")->n;
        for (auto &e : sc.get("ev")->a) { const JV &m = e.a[1]; bool on = m.get("type")->s == "on"; ev.push_back({(int)e.a[0].n, {on, {(int)m.get("note")->n, on ? m.get("vel")->n : 0}}}); } }
    else { ev.push_back({0, {true, {60, 100 / 127.0}}}); ev.push_back({138, {false, {60, 0}}}); }
    std::vector<float> out(n * 256); float L[128], R[128];
    for (int c = 0; c < n; c++) { for (auto &e : ev) if (e.first == c) { if (e.second.first) E.noteOn(e.second.second.first, e.second.second.second); else E.noteOff(e.second.second.first); }
        E.render(L, R, 128); for (int i = 0; i < 128; i++) { out[2 * (c * 128 + i)] = L[i]; out[2 * (c * 128 + i) + 1] = R[i]; } }
    std::ofstream o(argv[2], std::ios::binary); o.write((char *)out.data(), out.size() * 4); return 0;
}
