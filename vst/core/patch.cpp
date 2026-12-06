/* Parametermodell: Steuerlogik der Testbank-Seite in C++ (setP / chainSafe / syncTLFO / applyPreset / toState / toTS / Anzeigetexte). Privat. */
#include "patch.h"
#include <cmath>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <algorithm>

namespace dn2 {
#include "tables.inc"
#include "catalog.inc"
#include "ptab.h"

static inline double jsround(double x) { return std::floor(x + 0.5); }
static inline double clampd(double x, double lo, double hi) { return std::max(lo, std::min(hi, x)); }

static const double RTC[19] = {0.25,0.5,0.75,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
static const double RTA[36] = {0.25,0.5,0.75,1,1.25,1.5,1.75,2,2.25,2.5,2.75,3,3.25,3.5,3.75,4,4.25,4.5,4.75,5,5.5,6,6.5,7,7.5,8,8.5,9,9.5,10,11,12,13,14,15,16};

/* ---------- Firmware-Anzeigeformate (FWF der Seite) ---------- */
namespace {
std::string pad(long v, int w) { std::string s = std::to_string(v); while ((int)s.size() < w) s = "0" + s; return s; }
std::string fw2(long r, int n) {
    long a = r < 0 ? -r : r; long i = a >> 8; long f = ((a & 255) * n) >> 8; if (a && a <= 7 && !f) f = 1;
    return std::string(r < 0 ? "-" : "") + std::to_string(i) + "." + (n == 100 ? pad(f, 2) : std::to_string(f));
}
std::string fixed(double x, int dec) { char b[48]; std::snprintf(b, sizeof b, "%.*f", dec, x); std::string s = b; if (s[0] == '-') { bool z = true; for (char c : s) if (c >= '1' && c <= '9') z = false; if (z) s = s.substr(1); } return s; }
const FwEnum *findEnum(const std::string &n) { for (int i = 0; i < N_FWENUM; i++) if (n == FW_ENUMS[i].name) return &FW_ENUMS[i]; return nullptr; }
std::string fwOfs(int r) {
    for (int i = 0; i < N_FWOFS; i++) if (FW_OFSX[i].r == r) return FW_OFSX[i].s;
    float x = (float)((float)((float)(r - 12800) / 12800.f) * 10.f); const char *sg = x < 0 ? "-" : "";
    if (x == std::floor(x)) return std::string(sg) + std::to_string((long)std::fabs(x)) + ".0";
    long t = (long)std::trunc(std::fabs((double)x) * 100); return std::string(sg) + std::to_string(t / 100) + "." + pad(t % 100, 2);
}
bool fwFormat(const std::string &f, long r, std::string &out) {
    if (f == "i") out = std::to_string(r >> 8);
    else if (f == "phc") out = r >= 91 * 256 ? "FREE" : std::to_string(r >> 8);
    else if (f == "d2") out = fw2(r, 100); else if (f == "d1") out = fw2(r, 10);
    else if (f == "s2") out = fw2(r - 16384, 100); else if (f == "dep") out = fw2((r - 16384) * 2, 100); else if (f == "harm") out = fw2(r - 16128, 100);
    else if (f == "si") out = std::to_string((r >> 8) - 64);
    else if (f == "inf") out = (r >> 8) >= 127 ? "INF" : std::to_string(r >> 8);
    else if (f == "d2inf") out = (r >> 8) >= 127 ? "INF" : fw2(r, 100);
    else if (f == "note") out = (r >> 8) >= 127 ? "NOTE" : std::to_string(r >> 8);
    else if (f == "pct") out = std::to_string(r >> 8) + "%"; else if (f == "p1") out = std::to_string((r >> 8) + 1);
    else if (f == "rat") { long m = (long)std::floor((double)r * 31999 / 32768) + 1, i = m / 1000, fr = m % 1000; out = fr == 0 ? std::to_string(i) + ".0" : i <= 9 ? std::to_string(i) + "." + pad(fr, 3) : std::to_string(i) + "." + pad(fr / 10, 2); }
    else if (f == "ofs") out = fwOfs((int)r);
    else if (f == "br") out = FW_BRT[std::max(0L, std::min(127L, r >> 8))];
    else if (const FwEnum *e = findEnum(f)) out = e->s[std::max(0L, std::min((long)e->n - 1, r >> 8))];
    else return false;
    return true;
}
const FwKey *fwKey(const std::string &k) { for (int i = 0; i < N_FWK; i++) if (k == FWK_TAB[i].key) return &FWK_TAB[i]; return nullptr; }
long fwClampR(double r) { return (long)clampd(jsround(r), 0, 32767); }
/* WSPEC-Formate der Seite (Rückfall, wenn die Firmware-Tabelle keinen Text kennt) */
std::string wspecText(int spec, long v) {
    double c = 0, sc = 256; int dec = 1; const char *u = ""; bool rnd = false, note = false;
    switch (spec) { case 6: c = 16384; dec = 2; break; case 7: dec = 1; break; case 8: dec = 0; u = "%"; break; case 9: c = 12800; sc = 1280; dec = 2; rnd = true; break; case 10: dec = 0; note = true; break; case 11: dec = 0; break; case 12: dec = 0; break; default: dec = 1; }
    if (note && v >= 127 * 256) return "NOTE";
    double x = (v - c) / sc, p = std::pow(10.0, dec); double q = (rnd ? jsround(x * p) : std::trunc(x * p)) / p; return fixed(q, dec) + u;
}
std::string fmR(double x) { return fixed(x, 2); }
}  // namespace

/* ---------- Aufbau ---------- */
static void hex2rec(const char *h, uint8_t *o) { for (int i = 0; i < 359; i++) { auto d = [](char c) { return c <= '9' ? c - '0' : c - 'a' + 10; }; o[i] = (uint8_t)(d(h[2 * i]) * 16 + d(h[2 * i + 1])); } }

const PDef *Patch::defs(int &n) { n = N_PDEFS; return PDEFS; }
int Patch::count() const { return N_PDEFS; }
const PDef &Patch::def(int i) const { return PDEFS[i]; }
int Patch::indexOf(const std::string &sid) const { for (int i = 0; i < N_PDEFS; i++) if (sid == PDEFS[i].sid) return i; return -1; }
ParamInfo Patch::info(int i) const {
    const PDef &d = PDEFS[i]; ParamInfo p; p.sid = d.sid; p.name = d.name; p.group = d.group; p.label = label(i);
    p.mn = d.mn; p.mx = d.mx; p.stepped = d.steps > 0; p.automatable = d.kind != PK_MACHINE;
    if (d.kind == PK_LFODEST) { p.destList = true; p.destJ = d.id; p.mn = 0; p.mx = 86; p.stepped = true; }
    else if (d.kind == PK_MOD && !d.spec) { p.destList = true; p.destJ = 0; p.mn = 0; p.mx = 86; p.stepped = true; }
    else if (d.opt && d.nopt > 0) for (int k = 0; k < d.nopt; k++) p.opts.push_back(d.opt[k]);
    return p;
}
int Patch::ci(const char *key) const { auto it = Vidx.find(key); return it == Vidx.end() ? -1 : it->second; }
double &Patch::v(const char *key) { return V[Vidx.at(key)]; }
double Patch::chainValue(const char *key) const { int i = ci(key); return i < 0 ? 0 : V[i]; }

Patch::Patch(Engine *e) : eng(e) {
    V.resize(N_CHAIN_DEFS); for (int i = 0; i < N_CHAIN_DEFS; i++) { Vk.push_back(CHAIN_DEFS[i].key); Vidx[CHAIN_DEFS[i].key] = i; V[i] = CHAIN_DEFS[i].def; }
    initDefault(); captureDefaults();
    if (eng) pushAll();
}

void Patch::initDefault() {
    for (int i = 0; i < N_INIT; i++) { int k = ci(INIT_VALS[i].k); if (k >= 0) V[k] = INIT_VALS[i].v; }
    hex2rec(DEF_TONE_REC, R[0]); hex2rec(DEF_WAVE_REC, R[1]); hex2rec(DEF_SWARM_REC, R[3]); R[3][28 + 82] = 50; R[3][29 + 82] = 0;
    std::memset(R[2], 0, 359); R[2][244] = 2;
    Engine *keep = eng; eng = nullptr; mach = 0; ts = TrackSet(); ts.kt.assign(4, ModEntry()); ts.vm.assign(4, ModEntry());
    uint8_t d[359]; std::memcpy(d, R[0], 359); loadPreset(d, 359); eng = keep; mach = 0;
}
void Patch::captureDefaults() { defaults.resize(N_PDEFS); for (int i = 0; i < N_PDEFS; i++) defaults[i] = get(i); }

/* ---------- Zustand -> Kette ---------- */
JV Patch::vJV() const { JV o; o.t = JV::OBJ; for (int i = 0; i < N_CHAIN_DEFS; i++) o.o.emplace_back(CHAIN_DEFS[i].key, jnum(V[i])); return o; }

bool Patch::dIsChain(int j, int idx) const { bool ok; return chIdx(j, idx, ok) > 0; }
int Patch::destCount(int j) const { return DEST_N[mach][j]; }
/* Gerätenamen der Modulationsziele: "<Gruppe> <Parameter>" wie im Zielmenü des Digitone II.
 * Belegt durch Gerätevergleich: MM FREQ, CMB+ FREQ, FLTR BASE, FLTR WDTH, SYN PD2, SYN RALL, SYN PITCH, TUNE 2.
 * Übrige Einträge nach demselben Muster abgeleitet (SYN / FLTR / AMP / FX). */
std::string Patch::destLabel(int j, int idx) const {
    if (idx < 0 || idx >= DEST_N[mach][j]) return "";
    const DestEnt &e = DEST[mach][j][idx]; std::string s = e.lab;
    if (!e.id) return "None";
    auto starts = [&](const char *p) { return s.rfind(p, 0) == 0; };
    if (e.syn || (mach == 2 && e.id >= 33 && e.id <= 72)) {
        std::string n = e.syn ? s.substr(s.find(' ') + 1) : s;
        if (n == "PITCH ALL") n = "PITCH"; else if (n == "RATIO ALL") n = "RALL";
        if (mach == 1 && (n == "TUN1" || n == "TUN2")) return "TUNE " + n.substr(3);
        return "SYN " + n;
    }
    if (s == "FREQ" || s == "RESO" || s == "TYPE") {
        static const char *FM[7] = {"MM", "LP4", "EQ", "CMB-", "LEG", "CMB+", "NTCH"};
        int ft = (int)chainValue("ftype");
        return std::string(FM[std::max(0, std::min(6, ft))]) + " " + s;
    }
    if (starts("F.")) return "FLTR " + s.substr(2);
    if (s == "KEY.T") return "FLTR KEY.T";
    if (starts("A.")) return "AMP " + s.substr(2);
    if (s == "DEL" || s == "REV" || s == "CHR" || s == "BR" || s == "SRR" || s == "SR.RT" || s == "OVER") return "FX " + s;
    if (s.size() > 3 && s[0] == 'L' && s[2] == '.') return "LFO" + s.substr(1, 1) + " " + s.substr(3);
    return s;
}
int Patch::destIdx(int j, int id) const { if (!id) return 0; for (int i = 0; i < DEST_N[mach][j]; i++) if (DEST[mach][j][i].id == id) return i; return 0; }
int Patch::chIdx(int j, int idx, bool &ok) const {
    ok = false; if (idx < 0 || idx >= DEST_N[mach][j]) return -1; const DestEnt &e = DEST[mach][j][idx];
    if (!e.id || !e.key || e.key[0] == '#') return -1;
    const char *k = e.key; if ((int)chainValue("ftype") == 2) { if (e.id == 73) k = "reso"; else if (e.id == 75) k = "type"; }
    const char *const *L = DKEYS[j - 1]; for (int i = 0; i < DKEYS_N[j - 1]; i++) if (L[i] && !std::strcmp(L[i], k)) { ok = true; return i; }
    return -1;
}
JV Patch::chainSafeState(JV o) const {
    if (JV *x = o.get("level")) *x = jnum(100);
    for (int j = 1; j <= 3; j++) {
        std::string dk = "l" + std::to_string(j) + "dest", pk = "l" + std::to_string(j) + "dep"; JV *dd = o.get(dk); int di = dd ? (int)(dd->num() == 0 || std::isnan(dd->num()) ? 0 : dd->num()) : 0;
        bool ok; int c = chIdx(j, di, ok); bool has = di >= 0 && di < DEST_N[mach][j] && DEST[mach][j][di].id;
        if (!has) { if (dd) *dd = jnum(0); }
        else if (c > 0) { if (dd) *dd = jnum(c); }
        else { if (dd) *dd = jnum(9); if (mach == 2) if (JV *dp = o.get(pk)) *dp = jnum(0); }
    }
    return o;
}
double Patch::chainSafeVal(const std::string &k, double val, bool &isNum) const {
    isNum = true; if (k == "level") return 100;
    if (k.size() == 6 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && k.compare(2, 4, "dest") == 0) {
        int j = k[1] - '0'; int idx = (int)(val == 0 || std::isnan(val) ? 0 : val); if (idx < 0 || idx >= DEST_N[mach][j] || !DEST[mach][j][idx].id) return 0;
        bool ok; int c = chIdx(j, idx, ok); return c > 0 ? c : 9;
    }
    if (mach == 2 && k.size() == 5 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && k.compare(2, 3, "dep") == 0) { int j = k[1] - '0'; if (!dIsChain(j, (int)chainValue(("l" + std::to_string(j) + "dest").c_str()))) return 0; }
    return val;
}
void Patch::syncTLFO(const JV &src) {
    if (!eng) return;
    for (int j = 1; j <= 3; j++) {
        const JV *d = src.get("l" + std::to_string(j) + "dest"); const JV *p = src.get("l" + std::to_string(j) + "dep");
        int di = d ? (int)(d->num() == 0 || std::isnan(d->num()) ? 0 : d->num()) : 0; double dep = p ? p->num() : 0; if (std::isnan(dep)) dep = 0;
        int id = -1; if (di >= 0 && di < DEST_N[mach][j]) { const DestEnt &e = DEST[mach][j][di]; if (e.syn) id = e.id; else if (e.key && !std::strcmp(e.key, "#vol")) id = 96; }
        if (std::getenv("DN2TRACE")) std::fprintf(stderr, "TLFO %d %d %g\n", j - 1, id, dep);
        eng->setToneLfo(j - 1, id, dep);
    }
}
void Patch::sendTS() { if (!eng) return; TrackSet t = ts; t.hasPtab = true; for (int i = 0; i < 128; i++) t.ptab[i] = DN2_PTAB[i]; eng->setTrack(t); eng->setBpm(bpm); }
void Patch::postTone() {
    if (!eng) return; std::map<int, uint32_t> w = lib::presetToWords(mach, R[mach]);
    if (std::getenv("DN2TRACE")) { std::fprintf(stderr, "PRESET m=%d words:", mach); for (auto &kv : w) std::fprintf(stderr, " %d:%u", kv.first, kv.second); std::fprintf(stderr, "\n"); } eng->setPreset(w, R[mach], 359, true, mach);
    if (std::getenv("DN2TRACE")) { std::fprintf(stderr, "REC"); for (int q = 0; q < 359; q++) std::fprintf(stderr, " %d", R[mach][q]); std::fprintf(stderr, "\n"); }
}
void Patch::setVol(double x) {
    vol = std::isfinite(x) ? x : 110; int u = (int)clampd(jsround(vol * 256), 0, 32767); R[mach][28 + 192] = (uint8_t)(u >> 8); R[mach][29 + 192] = (uint8_t)(u & 255); if (eng) eng->setVol(vol);
}
void Patch::setBpm(double b) { bpm = clampd(b, 20, 400); if (eng) eng->setBpm(bpm); }

/* setP der Seite: einzelner Schlüssel */
void Patch::setP(const std::string &k, double val) {
    static const char *LEGK[4] = {"ftype", "freq", "reso", "type"};
    bool isLeg = false; for (auto s : LEGK) if (k == s) isLeg = true;
    if (isLeg && !legIn && ((int)chainValue("ftype") == 4 || legOn)) {
        legIn = true; legOn = (int)chainValue("ftype") == 4;
        JV m = vJV(); if (legOn) { /* legMap(V) */
            double F = clampd(chainValue("freq"), 0, 127.99), Rr = clampd(chainValue("reso"), 0, 127.99), t = clampd(jsround(chainValue("type")), 0, 2); double nf, nr, nt;
            if (t == 2) { nf = 127; nr = 0; nt = 0; } else if (t == 1) { nf = std::max(0.0, F - 2); nr = Rr; nt = 112; } else { nf = std::min(127.99, F + 0.5); nr = 0.95 * 127 * std::pow(Rr / 127, 1.5); nt = 0; }
            *m.get("ftype") = jnum(0); *m.get("freq") = jnum(nf); *m.get("reso") = jnum(nr); *m.get("type") = jnum(nt); }
        for (auto s : LEGK) setP(s, m.get(s)->num());
        legIn = false; return;
    }
    if (k == "level") setVol(val);
    bool isNum; double cv = chainSafeVal(k, val, isNum);
    if (eng) eng->setChain(k, jsnum(cv));
    if (k.size() >= 5 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && (k.compare(2, std::string::npos, "dest") == 0 || k.compare(2, std::string::npos, "dep") == 0)) { JV o = vJV(); *o.get(k) = jnum(val); syncTLFO(o); }
}
void Patch::setPState(JV o) {
    JV *ft = o.get("ftype"); legOn = ft && (int)ft->num() == 4;
    if (legOn) { double F = clampd(o.get("freq")->num(), 0, 127.99), Rr = clampd(o.get("reso")->num(), 0, 127.99), t = clampd(jsround(o.get("type") ? o.get("type")->num() : 0), 0, 2); double nf, nr, nt;
        if (t == 2) { nf = 127; nr = 0; nt = 0; } else if (t == 1) { nf = std::max(0.0, F - 2); nr = Rr; nt = 112; } else { nf = std::min(127.99, F + 0.5); nr = 0.95 * 127 * std::pow(Rr / 127, 1.5); nt = 0; }
        *o.get("ftype") = jnum(0); *o.get("freq") = jnum(nf); *o.get("reso") = jnum(nr); if (JV *x = o.get("type")) *x = jnum(nt); else o.o.emplace_back("type", jnum(nt)); }
    if (JV *l = o.get("level")) setVol(l->num());
    JV cs = chainSafeState(o);
    if (std::getenv("DN2TRACE")) std::fprintf(stderr, "STATE %s\n", jstr(cs).c_str());
    if (eng) eng->setChain("state", jstr(cs));
    syncTLFO(o);
}

/* ---------- Voreinstellungen laden (toState / toTS der Seite) ---------- */
JV Patch::toState(const uint8_t *rec, const Patch &p) {
    static const std::pair<int, const char *> FMD[] = {{33,"tune"},{34,"stim"},{35,"sdep"},{36,"fold"},{37,"algo"},{38,"fdbk"},{39,"opc"},{40,"opab"},{41,"deca"},{42,"enda"},{43,"rata"},{44,"moda"},{45,"decb"},{46,"endb"},{47,"ratb"},{48,"modb"},{49,"hold"},{51,"nbase"},{52,"nwdth"},{53,"ndec"},{54,"nlev"},{56,"dec"},{57,"lev"},{58,"phc"},{59,"nrst"},{60,"nrm"},{61,"nhld"},{62,"gran"}};
    static const std::pair<int, const char *> TRK[] = {{76,"env"},{77,"del_f"},{78,"atk"},{79,"dec_f"},{80,"sus_f"},{81,"rel_f"},{82,"keyt"},{83,"base"},{84,"wdth"},{85,"rset_f"},{87,"aatk"},{88,"ahold"},{89,"adec"},{90,"asus"},{91,"arel"},{97,"amode"},{98,"arset"},{102,"srr"},{103,"srrt"},{104,"over"},{105,"bwrt"},{106,"odrt"}};
    static const char *ONOFF[] = {"nrst", "nrm", "rset_f", "arset", "amode", "bwrt", "odrt", "srrt"};
    static const char *FINEK[] = {"type", "freq", "reso", "atk", "dec_f", "sus_f", "rel_f", "del_f", "env", "over"};
    static const char *DFR[] = {"tune","stim","sdep","fold","fdbk","opc","opab","deca","enda","rata","moda","decb","endb","ratb","modb","hold","ndec","nbase","nwdth","nlev","dec","lev","phc","nhld","gran"};
    auto raw = [&](int i) { return (rec[28 + 2 * i] << 8) | rec[29 + 2 * i]; };
    auto in = [](const char *k, const char *const *L, int n) { for (int i = 0; i < n; i++) if (!std::strcmp(k, L[i])) return true; return false; };
    JV st; st.t = JV::OBJ; auto set = [&](const std::string &k, double x) { if (JV *q = st.get(k)) *q = jnum(x); else st.o.emplace_back(k, jnum(x)); };
    auto doList = [&](const std::pair<int, const char *> *L, int n) { for (int i = 0; i < n; i++) { const char *k = L[i].second; double v = (in(k, FINEK, 10) || in(k, DFR, 25)) ? raw(L[i].first) / 256.0 : jsround(raw(L[i].first) / 256.0);
        set(k, in(k, ONOFF, 8) ? (v ? 1 : 0) : (!std::strcmp(k, "algo") ? std::min(v, 6.0) : std::min(v, 127.0))); } };
    if (rec[244] == 2) doList(FMD, 28); doList(TRK, 22);
    int fv = rec[245]; set("ftype", fv <= 5 ? fv : 0); set("freq", raw(74) / 256.0); set("reso", raw(75) / 256.0);
    if (fv == 0 || fv == 4 || fv == 3 || fv == 5) set("type", raw(73) / 256.0);
    if (fv == 2) { set("type", raw(75) / 256.0); set("reso", raw(73) / 256.0); }
    set("br", std::min(127, raw(101) >> 8)); set("level", jsround(raw(96) / 256.0)); set("oct", rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB]); set("lfopoly", rec[0x144] ? 1 : 0);
    for (int n = 0; n < 3; n++) { std::string pr = "l" + std::to_string(n + 1); auto r = [&](int b) { return raw(b + n); };
        set(pr + "spd", (r(1) - 16384) / 256.0); set(pr + "fade", (r(9) - 16384) / 256.0); set(pr + "dep", std::max(-128.0, std::min(127.99, (r(29) - 16384) / 128.0)));
        int m = r(5) >> 8; set(pr + "mult", std::min(23, m)); set(pr + "wave", std::min(6, r(17) >> 8)); set(pr + "mode", std::min(4, r(25) >> 8)); set(pr + "sph", r(21) >> 8);
        set(pr + "dest", p.destIdx(n + 1, r(13) >> 8)); }
    set("lfosync", 0);
    return st;
}
TrackSet Patch::toTS(const uint8_t *rec) {
    auto s16 = [&](int o) { int v = (rec[o] << 8) | rec[o + 1]; return v >= 32768 ? v - 65536 : v; }; auto raw = [&](int i) { return (rec[28 + 2 * i] << 8) | rec[29 + 2 * i]; };
    TrackSet t; t.play = rec[324] & 3; t.prio = std::min(2, (int)rec[325]); t.vcur = std::min(4, (int)rec[246]); t.pamt = std::min(100, (int)rec[326]); t.ptype = std::min(2, (int)rec[327]);
    t.pstyle = rec[328] ? 1 : 0; t.pslope = rec[329] ? 1 : 0; t.pgate = rec[330] ? 1 : 0; t.port = raw(99) >= 0x4000 ? 1 : 0; t.ptim = std::min(127, raw(100) >> 8);
    for (int i = 0; i < 4; i++) { t.kt.push_back({rec[312 + 3 * i + 2], s16(312 + 3 * i) / 256.0}); t.vm.push_back({rec[252 + 3 * i + 2], s16(252 + 3 * i) / 256.0}); }
    return t;
}

bool Patch::loadPreset(const uint8_t *rec, size_t n) {
    if (n < 359 || rec[244] > 3) return false;
    int m = rec[244]; if (m != mach) switchMachine(m);
    JV st = toState(rec, *this); ts = toTS(rec); sendTS();
    for (auto &p : st.o) { int k = ci(p.first.c_str()); if (k >= 0) V[k] = p.second.num(); }
    setPState(vJV());   /* wie die Seite: gesamtes V an die Kette */
    setVol(((rec[28 + 192] << 8) | rec[29 + 192]) / 256.0);
    if (m != 2) { std::memcpy(R[m], rec, 359); if (m == 3) { R[3][28 + 82] = 50; R[3][29 + 82] = 0; } postTone(); }
    for (auto &p : st.o) { int k = ci(p.first.c_str()); if (k >= 0) V[k] = p.second.num(); }
    char nm[17] = {0}; for (int i = 0; i < 16 && rec[12 + i]; i++) nm[i] = (char)rec[12 + i]; name = nm;
    return true;
}

void Patch::clampDests() { for (int j = 1; j <= 3; j++) { std::string k = "l" + std::to_string(j) + "dest"; if (V[ci(k.c_str())] > DEST_N[mach][j] - 1) { V[ci(k.c_str())] = 0; setP(k, 0); } } }
void Patch::switchMachine(int m) {
    m = (m >= 0 && m <= 3) ? m : 0; if (m == mach && eng) return;
    mach = m; clampDests();
    if (eng) { JV s = chainSafeState(vJV()); eng->setChain("state", jstr(s)); syncTLFO(vJV()); postTone(); }
}
void Patch::pushAll() {
    if (!eng) return;
    eng->setLimit(voices); eng->setChain("state", jstr(chainSafeState(vJV()))); syncTLFO(vJV()); postTone(); sendTS(); eng->setVol(vol);
}

/* ---------- Werte lesen / schreiben ---------- */
int Patch::rec16(int m, int id) const { return (R[m][28 + 2 * id] << 8) | R[m][29 + 2 * id]; }
void Patch::writeRec16(int m, int id, int raw) { R[m][28 + 2 * id] = (uint8_t)(raw >> 8); R[m][29 + 2 * id] = (uint8_t)(raw & 255); }
void Patch::setOctAll(int o) { for (int m = 0; m < 4; m++) R[m][0xFB] = (uint8_t)(o < 0 ? o + 256 : o); }

/* ---- Symbol-Zuordnung (wie glyChain/GLY_* der Seite) ---- */
Patch::GlyRef Patch::glyphRef(int i) const {
    GlyRef g; const PDef &d = def(i); int mchn = mach;
    auto fin = [&](double x) { return (int)clampd(jsround(x), 0, 32767); };
    if (d.kind == PK_REC) {
        if (!std::strcmp(d.sid, "swarm_pd")) { g.ok = true; g.mt = 1; g.key = 29; g.raw = fin(rec16(d.m, d.id)); return g; }
        g.ok = true; g.mt = d.m == 3 ? 3 : d.m; g.key = d.id - 8; g.raw = fin(rec16(d.m, d.id)); return g;
    }
    /* Track-Setup-Zellen mit Symbol wie in der Testbank-HTML: PORT, PTIM, AMNT, DEPTH1..4 */
    if (d.kind == PK_TS) {
        if (d.id == 3) { g.ok = true; g.row = "23"; g.raw = (63 + (ts.port ? 1 : 0)) << 8; }
        else if (d.id == 4) { g.ok = true; g.row = "22"; g.raw = fin((ts.ptim | 0) * 256.0); }
        else if (d.id == 7) { g.ok = true; g.row = "22"; g.raw = fin((double)((int)jsround(clampd(ts.pamt, 0, 100) * 1.27) << 8)); }
        return g;
    }
    if (d.kind == PK_MOD) {
        if (d.spec) { const ModEntry &e = (d.m ? ts.vm : ts.kt)[d.id]; g.ok = true; g.row = "53"; g.raw = fin(clampd(e.dep, -128, 127.99) * 128 + 16384); }
        return g;
    }
    if (d.kind != PK_CHAIN && d.kind != PK_LFODEST) return g;
    if (d.kind == PK_LFODEST) return g;
    std::string k = d.key; double x = chainValue(d.key);
    static const std::map<std::string, int> FMDI = {{"tune",33},{"stim",34},{"sdep",35},{"fold",36},{"algo",37},{"fdbk",38},{"opc",39},{"opab",40},{"deca",41},{"enda",42},{"rata",43},{"moda",44},{"decb",45},{"endb",46},{"ratb",47},{"modb",48},{"hold",49},{"ndec",53},{"nbase",51},{"nwdth",52},{"nlev",54},{"dec",56},{"lev",57},{"phc",58},{"nrst",59},{"nrm",60},{"nhld",61},{"gran",62}};
    static const std::map<std::string, const char *> TRK = {{"del_f","2c"},{"atk","2d"},{"dec_f","2e"},{"sus_f","2f"},{"rel_f","30"},{"env","31"},{"rset_f","32"},{"keyt","33"},{"base","34"},{"wdth","35"},{"bwrt","3c"},{"aatk","3e"},{"ahold","3f"},{"adec","40"},{"asus","41"},{"arel","42"},{"amode","49"},{"arset","4a"},{"br","12d"},{"srr","12e"},{"srrt","12f"},{"over","130"},{"odrt","131"},{"level","48"}};
    static const char *FLT[7][3] = {{"24","25","26"},{"27","28",nullptr},{"29","2b","2a"},{"36","37","38"},{"39","3a","3b"},{"13e","13f","140"},{"24","25","22"}};
    static const char *LFO[3][7] = {{"4b","4c","4d","4f","51","52","53"},{"55","56","57","59","5b","5c","5d"},{"5f","60","61","63","65","66","67"}};
    (void)mchn;
    if (k == "tbl") { g.ok = true; g.mt = 1; g.key = 27; g.raw = x ? 0 : 256; return g; }
    auto f = FMDI.find(k);
    if (f != FMDI.end()) { g.ok = true; g.mt = 2; g.key = f->second - 8; g.raw = fin(x * 256); return g; }
    auto t = TRK.find(k);
    if (t != TRK.end()) { g.ok = true; g.row = t->second; g.raw = fin(x * 256); return g; }
    if (k == "freq" || k == "reso" || k == "type") {
        int ft = (int)chainValue("ftype"); if (ft < 0 || ft > 6) ft = 0;
        int ix = k == "freq" ? 0 : k == "reso" ? 1 : 2; const char *r = FLT[ft][ix]; if (!r) return g;
        g.ok = true; g.row = r; g.raw = fin(x * 256); return g;
    }
    if (k.size() > 2 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3') {
        int n = k[1] - '1'; std::string s = k.substr(2); int ix = -1, mode = 0;
        if (s == "spd") { ix = 0; mode = 1; } else if (s == "mult") ix = 1; else if (s == "fade") { ix = 2; mode = 1; } else if (s == "wave") ix = 3; else if (s == "sph") ix = 4; else if (s == "mode") ix = 5; else if (s == "dep") { ix = 6; mode = 2; }
        if (ix < 0) return g;
        g.ok = true; g.row = LFO[n][ix]; g.raw = fin(mode == 1 ? x * 256 + 16384 : mode == 2 ? x * 128 + 16384 : x * 256); return g;
    }
    return g;
}

double Patch::recGet(const PDef &d) const {
    int r = rec16(d.m, d.id);
    switch (d.spec) { case 1: case 2: case 3: case 13: return std::min<double>(d.mx, R[d.m][28 + 2 * d.id]); case 4: return std::min(360, r >> 1); default: return std::min<double>(d.mx, r); }
}
void Patch::recSet(const PDef &d, double v) {
    int m = d.m;
    switch (d.spec) {
    case 1: case 2: case 3: case 13: { int i = (int)clampd(jsround(v), 0, d.mx); R[m][28 + 2 * d.id] = (uint8_t)i; R[m][29 + 2 * d.id] = 0; break; }
    case 4: { int q = (int)clampd(jsround(v), 0, 360); writeRec16(m, d.id, 2 * q); break; }
    default: writeRec16(m, d.id, (int)clampd(jsround(v), 0, d.mx));
    }
}

double Patch::get(int i) const {
    const PDef &d = PDEFS[i];
    switch (d.kind) {
    case PK_MACHINE: return mach;
    case PK_VOICES: return voices;
    case PK_CHAIN: return chainValue(d.key);
    case PK_LFODEST: return chainValue(("l" + std::to_string(d.id) + "dest").c_str());
    case PK_REC: return recGet(d);
    case PK_TS: switch (d.id) { case 0: return ts.play; case 1: return ts.prio; case 2: return ts.vcur; case 3: return ts.port; case 4: return ts.ptim; case 5: return ts.ptype; case 6: return ts.pslope; case 7: return ts.pamt; case 8: return ts.pstyle; case 9: return ts.pgate; } return 0;
    case PK_MOD: { const ModEntry &e = (d.m ? ts.vm : ts.kt)[d.id]; if (d.spec) return e.dep; for (int q = 0; q < DEST_N[mach][0]; q++) if (DEST[mach][0][q].id == e.id) return e.id ? q : 0; return 0; }
    }
    return 0;
}

void Patch::set(int i, double val) {
    const PDef &d = PDEFS[i]; if (std::isnan(val)) return;
    switch (d.kind) {
    case PK_MACHINE: switchMachine((int)clampd(jsround(val), 0, 3)); break;
    case PK_VOICES: voices = (int)clampd(jsround(val), 1, 16); if (eng) eng->setLimit(voices); break;
    case PK_CHAIN: {
        const char *k = d.key; double x;
        if (d.steps == 0) { double q = (k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && !std::strcmp(k + 2, "dep")) ? 128.0 : 256.0; x = std::round(clampd(val, d.mn, d.mx) * q) / q; }
        else x = clampd(jsround(val), d.mn, d.mx);
        V[ci(k)] = x;
        if (!std::strcmp(k, "oct")) { setOctAll((int)x); setP(k, x); postTone(); }
        else if (!std::strcmp(k, "level")) { for (int m = 0; m < 4; m++) { int u = (int)clampd(jsround(x * 256), 0, 32767); R[m][28 + 192] = (uint8_t)(u >> 8); R[m][29 + 192] = (uint8_t)(u & 255); } setP(k, x); }
        else setP(k, x);
        break; }
    case PK_LFODEST: { std::string k = "l" + std::to_string(d.id) + "dest"; double x = clampd(jsround(val), 0, DEST_N[mach][d.id] - 1); V[ci(k.c_str())] = x; setP(k, x); break; }
    case PK_REC: recSet(d, val); postTone(); break;
    case PK_TS: { int x = (int)clampd(jsround(val), d.mn, d.mx);
        switch (d.id) { case 0: ts.play = x; V[ci("lfopoly")] = x ? 1 : 0; setP("lfopoly", x ? 1 : 0); break; case 1: ts.prio = x; break; case 2: ts.vcur = x; break; case 3: ts.port = x; break; case 4: ts.ptim = x; break; case 5: ts.ptype = x; break; case 6: ts.pslope = x; break; case 7: ts.pamt = x; break; case 8: ts.pstyle = x; break; case 9: ts.pgate = x; break; }
        sendTS(); break; }
    case PK_MOD: { ModEntry &e = (d.m ? ts.vm : ts.kt)[d.id];
        if (d.spec) e.dep = clampd(val, d.mn, d.mx); else { int q = (int)clampd(jsround(val), 0, DEST_N[mach][0] - 1); e.id = DEST[mach][0][q].id; }
        sendTS(); break; }
    }
}

/* ---------- Anzeigetexte ---------- */
std::string Patch::label(int i) const { const std::string n = PDEFS[i].name; size_t a = n.rfind('('), b = n.rfind(')'); return (a != std::string::npos && b != std::string::npos && b > a) ? n.substr(a + 1, b - a - 1) : n; }

std::string Patch::text(int i, double val) const {
    const PDef &d = PDEFS[i];
    auto opt = [&](double x) { int k = (int)clampd(jsround(x), 0, d.nopt - 1); return std::string(d.opt[k]); };
    switch (d.kind) {
    case PK_MACHINE: case PK_TS: return d.opt ? opt(val) : std::to_string((int)jsround(val));
    case PK_VOICES: return std::to_string((int)jsround(val));
    case PK_LFODEST: return destLabel(d.id, (int)jsround(val));
    case PK_MOD: if (d.spec) return fixed(val, 2); else return destLabel(0, (int)jsround(val));
    case PK_REC: {
        switch (d.spec) {
        case 1: return std::to_string((int)jsround(val) + 1);
        case 2: return fmR(RTC[(int)clampd(jsround(val), 0, 18)]);
        case 3: return fmR(RTA[(int)clampd(jsround(val), 0, 35)]);
        case 4: { int q = (int)clampd(jsround(val), 0, 360); return fmR(RTC[q / 19]) + " / " + fmR(RTC[q % 19]); }
        case 5: return fwOfs((int)clampd(jsround(val), 0, 32767));
        case 13: return opt(val);
        default: { long r = (long)clampd(jsround(val), 0, 32767); std::string o; if (d.fmt[0] && fwFormat(d.fmt, r, o)) return o; return wspecText(d.spec, r); } }
    }
    case PK_CHAIN: {
        std::string key = d.key; const ChainDef *cd = &CHAIN_DEFS[Vidx.at(key)];
        const FwKey *fk = fwKey(key); std::string fmtn = fk ? fk->fmt : "", kind = fk ? fk->kind : "";
        if (key == "type") { int ft = (int)chainValue("ftype"); if (ft == 2) fmtn = "si"; else if (ft == 4) fmtn = "e3d7a"; }
        if (!fmtn.empty()) { double q = kind == "lfo" ? val * 256 + 16384 : kind == "dep" ? val * 128 + 16384 : val * 256; std::string o; if (fwFormat(fmtn, fwClampR(q), o)) return o; }
        if (cd->isEnum && d.opt) return d.opt[(int)clampd(jsround(val), 0, d.nopt - 1)];
        return fixed(val, d.steps == 0 ? 1 : 0);
    }
    }
    return fixed(val, 1);
}

/* ---------- Zustand speichern / laden ---------- */
std::string Patch::stateString() const {
    JV o; o.t = JV::OBJ; o.o.emplace_back("machine", jnum(mach)); o.o.emplace_back("voices", jnum(voices)); o.o.emplace_back("name", JV()); o.get("name")->t = JV::STR; o.get("name")->s = name;
    JV v = vJV(); o.o.emplace_back("v", v);
    JV rr; rr.t = JV::ARR; for (int m = 0; m < 4; m++) { JV s; s.t = JV::STR; static const char *H = "0123456789abcdef"; for (int i = 0; i < 359; i++) { s.s += H[R[m][i] >> 4]; s.s += H[R[m][i] & 15]; } rr.a.push_back(s); } o.o.emplace_back("rec", rr);
    JV t; t.t = JV::OBJ; for (auto &kv : std::vector<std::pair<const char *, double>>{{"play", (double)ts.play}, {"prio", (double)ts.prio}, {"vcur", (double)ts.vcur}, {"port", (double)ts.port}, {"ptim", (double)ts.ptim}, {"ptype", (double)ts.ptype}, {"pslope", (double)ts.pslope}, {"pamt", ts.pamt}, {"pstyle", (double)ts.pstyle}, {"pgate", (double)ts.pgate}}) t.o.emplace_back(kv.first, jnum(kv.second));
    for (int w = 0; w < 2; w++) { JV a; a.t = JV::ARR; for (auto &e : (w ? ts.vm : ts.kt)) { JV x; x.t = JV::ARR; x.a.push_back(jnum(e.id)); x.a.push_back(jnum(e.dep)); a.a.push_back(x); } t.o.emplace_back(w ? "vm" : "kt", a); }
    o.o.emplace_back("ts", t); return jstr(o);
}
bool Patch::restoreState(const std::string &s) {
    JV o; if (!jparse(s, o) || o.t != JV::OBJ) return false;
    if (const JV *r = o.get("rec")) if (r->t == JV::ARR) for (int m = 0; m < 4 && m < (int)r->a.size(); m++) { const std::string &h = r->a[m].s; if (h.size() >= 718) hex2rec(h.c_str(), R[m]); }
    if (const JV *v = o.get("v")) for (auto &p : v->o) { int k = ci(p.first.c_str()); if (k >= 0) V[k] = p.second.num(); }
    if (const JV *t = o.get("ts")) { auto g = [&](const char *k, double d) { const JV *x = t->get(k); return x ? x->num(d) : d; };
        ts.play = (int)g("play", 0); ts.prio = (int)g("prio", 0); ts.vcur = (int)g("vcur", 4); ts.port = (int)g("port", 0); ts.ptim = (int)g("ptim", 39); ts.ptype = (int)g("ptype", 0); ts.pslope = (int)g("pslope", 0); ts.pamt = g("pamt", 100); ts.pstyle = (int)g("pstyle", 0); ts.pgate = (int)g("pgate", 0);
        for (int w = 0; w < 2; w++) if (const JV *a = t->get(w ? "vm" : "kt")) { auto &L = w ? ts.vm : ts.kt; L.assign(4, ModEntry()); for (int i = 0; i < 4 && i < (int)a->a.size(); i++) if (a->a[i].t == JV::ARR && a->a[i].a.size() >= 2) { L[i].id = (int)a->a[i].a[0].num(); L[i].dep = a->a[i].a[1].num(); } } }
    if (const JV *x = o.get("voices")) voices = (int)clampd(x->num(16), 1, 16);
    if (const JV *x = o.get("name")) name = x->s;
    int m = 0; if (const JV *x = o.get("machine")) m = (int)clampd(x->num(0), 0, 3); mach = m; vol = ((R[m][28 + 192] << 8) | R[m][29 + 192]) / 256.0;
    legOn = (int)chainValue("ftype") == 4; clampDests(); pushAll(); return true;
}
void Patch::setRec(int m, const uint8_t *d, size_t n) { if (m >= 0 && m < 4 && n >= 359) std::memcpy(R[m], d, 359); }

}  // namespace dn2
