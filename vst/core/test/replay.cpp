// Gleicher Nachrichtenstrom wie ref/replay.js in die C++-Engine -> Float32 (L,R verschachtelt)
#include "../engine.h"
#include <fstream>
#include <sstream>
#include <cstdio>
#include <chrono>
using namespace dn2;
static void msg(Engine &S, const JV &m) {
    std::string t = m.get("type")->s;
    if (t == "preset") { std::map<int, uint32_t> w; if (auto x = m.get("words")) for (auto &p : x->o) w[std::stoi(p.first)] = (uint32_t)p.second.n;
        std::vector<uint8_t> r; for (auto &x : m.get("rec")->a) r.push_back((uint8_t)x.n);
        S.setPreset(w, r.data(), (int)r.size(), m.get("keepChain") && m.get("keepChain")->b, m.get("machine") ? (int)m.get("machine")->n : -1); }
    else if (t == "chain") { const JV *v = m.get("v"); S.setChain(m.get("k")->s, v->t == JV::STR ? v->s : jsnum(v->n)); }
    else if (t == "on") S.noteOn((int)m.get("note")->n, m.get("vel")->n);
    else if (t == "off") S.noteOff((int)m.get("note")->n);
    else if (t == "cfg") { if (auto v = m.get("voices")) if (v->n) S.setLimit((int)v->n); if (auto g = m.get("gain")) if (g->t == JV::NUM) S.setGain(g->n); }
    else if (t == "tlfo") S.setToneLfo((int)m.get("k")->n, (int)m.get("id")->n, m.get("dep")->n);
    else if (t == "vol") S.setVol(m.get("v")->num());
    else if (t == "tset") { const JV &o = *m.get("ts"); TrackSet ts; auto g = [&](const char *k, double d) { auto x = o.get(k); return x && x->t != JV::NUL ? x->num() : d; };
        ts.play = (int)g("play", 0); ts.prio = (int)g("prio", 0); ts.vcur = (int)g("vcur", 4); ts.port = (int)g("port", 0); ts.ptim = (int)g("ptim", 39); ts.ptype = (int)g("ptype", 0);
        ts.pslope = (int)g("pslope", 0); ts.pamt = g("pamt", 100); ts.pstyle = (int)g("pstyle", 0); ts.pgate = (int)g("pgate", 0);
        for (const char *k : {"kt", "vm"}) if (auto a = o.get(k)) for (auto &e : a->a) { ModEntry me; if (e.t == JV::OBJ) { me.id = (int)e.get("id")->num(); me.dep = e.get("dep")->num(); } (k[0] == 'k' ? ts.kt : ts.vm).push_back(me); }
        if (auto p = o.get("ptab")) if (p->t == JV::ARR) { ts.hasPtab = true; for (int i = 0; i < 128 && i < (int)p->a.size(); i++) ts.ptab[i] = p->a[i].n; }
        S.setTrack(ts); }
    else if (t == "bpm") S.setBpm(m.get("v")->num());
    else if (t == "panic") S.allOff();
}
int main(int argc, char **argv) {
    std::ifstream f(argv[1]); std::stringstream ss; ss << f.rdbuf(); JV cap; if (!jparse(ss.str(), cap)) { std::fprintf(stderr, "json\n"); return 1; }
    Engine S(44100); S.setLimit(16);
    for (auto &m : cap.get("log")->a) msg(S, m);
    JV sc; int n = 552; std::vector<std::pair<int, JV>> ev;
    if (argc > 3) { std::ifstream g(argv[3]); std::stringstream s2; s2 << g.rdbuf(); jparse(s2.str(), sc); n = (int)sc.get("n")->n; for (auto &e : sc.get("ev")->a) ev.emplace_back((int)e.a[0].n, e.a[1]); }
    else { JV on; jparse("{\"type\":\"on\",\"note\":60,\"vel\":0.7874015748031497}", on); JV off; jparse("{\"type\":\"off\",\"note\":60}", off); ev = {{0, on}, {138, off}}; }
    std::vector<float> out(n * 256); float L[128], R[128];
    auto t0 = std::chrono::steady_clock::now();
    for (int c = 0; c < n; c++) { for (auto &e : ev) if (e.first == c) msg(S, e.second); S.render(L, R, 128); for (int i = 0; i < 128; i++) { out[2 * (c * 128 + i)] = L[i]; out[2 * (c * 128 + i) + 1] = R[i]; } }
    double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
    std::ofstream o(argv[2], std::ios::binary); o.write((char *)out.data(), out.size() * 4);
    std::fprintf(stderr, "render %.1f ms fuer %.2f s Audio\n", ms, n * 128 / 44100.0);
}
