/* C++-Port von synthcore3.js (Digitone-II-Testbank). Gleiche Reihenfolge der Rechenschritte wie im JS, damit der Klang identisch bleibt.
 * JS rechnet in double; überall, wo JS in Float32Array schreibt oder Math.fround nutzt, wird hier auf float gerundet. Privat. */
#include "engine.h"
#include <cmath>
#include <cstring>
#include <algorithm>
#include "vct.h"
#include "brt.h"
extern "C" {
#include "gen/wasm-rt.h"
#include "gen/wasm-rt-exceptions.h"
#include "gen/wasm-rt-impl.h"
#include "gen/dn2.h"
#include "gen/ft.h"
#include "gen/wt.h"
#include "gen/sw.h"
}

struct w2c_env { dn2::Engine *e; int v; };

extern "C" {
void w2c_env_ext_osc(struct w2c_env *env, u32 p0, u32 buf) { (void)p0; env->e->osc(env->v, buf); }
f64 w2c_env_js_acos(struct w2c_env *, f64 x) { return std::acos(x); }
f64 w2c_env_js_atan(struct w2c_env *, f64 x) { return std::atan(x); }
f64 w2c_env_js_cos(struct w2c_env *, f64 x) { return std::cos(x); }
f64 w2c_env_js_log(struct w2c_env *, f64 x) { return std::log(x); }
f64 w2c_env_js_pow(struct w2c_env *, f64 x, f64 y) { return std::pow(x, y); }
f64 w2c_env_js_tan(struct w2c_env *, f64 x) { return std::tan(x); }
f64 w2c_env_js_tanh(struct w2c_env *, f64 x) { return std::tanh(x); }
}

namespace dn2 {

static const int RNG_STEPS_PER_CHUNK = 4;
static const int AREA = 504368, LFO_ST = 570672 + 143432, LFO_FLAG = 570672 + 143768, LFO_RNG = 0xae6d4, KT_TAB = 414896, FLAG = 504492, TAP = 720896;
static const char *FINEK[10] = {"type", "freq", "reso", "atk", "dec_f", "sus_f", "rel_f", "del_f", "env", "over"};
static const int FINEO[10] = {0, 4, 8, 12, 16, 20, 24, 28, 32, 104};
static const double FINED[10] = {0, 127, 0, 0, 64, 127, 64, 0, 64, 0};
static int fineIdx(const std::string &k) { for (int i = 0; i < 10; i++) if (k == FINEK[i]) return i; return -1; }
static const char *DFRAC[] = {"tune", "stim", "sdep", "fold", "fdbk", "opc", "opab", "deca", "enda", "rata", "moda", "decb", "endb", "ratb", "modb", "hold", "ndec", "nbase", "nwdth", "nlev", "dec", "lev", "phc", "nhld", "gran"};
static bool isDfrac(const std::string &k) { for (auto s : DFRAC) if (k == s) return true; return false; }

static inline float fr(double x) { return (float)x; }
static inline double jsround(double x) { return std::floor(x + 0.5); }   /* Math.round (für die hier vorkommenden Werte) */
static inline void st32(uint8_t *m, uint32_t a, int32_t v) { std::memcpy(m + a, &v, 4); }
static inline int32_t ld32(const uint8_t *m, uint32_t a) { int32_t v; std::memcpy(&v, m + a, 4); return v; }
static inline void stf(uint8_t *m, uint32_t a, float v) { std::memcpy(m + a, &v, 4); }
static inline float ldf(const uint8_t *m, uint32_t a) { float v; std::memcpy(&v, m + a, 4); return v; }
static inline uint32_t f2u(float x) { uint32_t u; std::memcpy(&u, &x, 4); return u; }

static bool g_rtInit = false;

/* ---------- Parameterwort-Umrechnung ---------- */
namespace lib {
static const int FT_PLAIN[][2] = {{29,5},{30,6},{31,7},{32,8},{35,9},{36,10},{37,11},{38,12},{39,13},{40,14},{41,15},{42,16},{58,17},{59,18},{60,19},{61,20},{62,21},{63,22},{64,23},{43,24},{46,28},{50,31},{51,32},{52,33},{53,34},{54,35},{55,36},{56,37},{57,38}};
static const int FT_FLT[][2] = {{44,25},{45,26},{47,29},{48,30}};
void ftSlotToWords(int k, int r, std::map<int, uint32_t> &out) {
    int v = r >> 8;
    if (k == 25) out[0] = f2u(fr(fr((float)std::min(v, 7)) / fr(7.0)));
    else if (k == 26) out[1] = (uint32_t)v; else if (k == 27) out[2] = (uint32_t)v;
    else if (k == 28) { int q = r >> 1; out[3] = (uint32_t)std::min(q / 19, 18); out[4] = (uint32_t)(q % 19); }
    else if (k == 33) out[27] = f2u(fr(v / 4.0));
    else { for (auto &p : FT_FLT) if (p[0] == k) { out[p[1]] = f2u(fr((double)r)); return; }
           for (auto &p : FT_PLAIN) if (p[0] == k) { out[p[1]] = f2u(fr(r / 32768.0)); return; } }
}
static float ndiv(int r, double D) { float C = fr(1.0 / D), x = fr((double)r), q = fr((double)x * C); float t = fr((double)q * D); t = fr((double)t - x); t = fr((double)t * C); return fr((double)q - t); }
static const int WT_MAP[][3] = {{33,39,32768},{34,40,30720},{35,45,32768},{36,46,25600},{37,41,25600},{38,43,32512},{39,47,32768},{40,48,30720},{41,54,32768},{42,52,25600},{43,49,25600},{44,51,32512},
    {45,63,32768},{46,64,32512},{47,44,32768},{48,55,32512},{49,56,32512},{50,57,32512},{51,59,32512},{52,61,32512},{53,62,32512},{54,60,32768},{55,58,32768},{56,65,32768},{57,66,32768}};
void wtIdToWords(int id, int r, std::map<int, uint32_t> &out) {
    for (auto &m : WT_MAP) if (m[0] == id) { out[m[1]] = f2u(ndiv(r, m[2])); if (id == 47) out[53] = out[44]; return; }
}
static const int SW_MAP[][3] = {{33,99,32768},{34,102,32768},{35,100,30720},{36,101,30720},{37,103,32768},{38,104,32768},{39,106,32768},{40,105,32768},{41,109,25600}};
void swIdToWords(int id, int r, std::map<int, uint32_t> &out) { for (auto &m : SW_MAP) if (m[0] == id) { out[m[1]] = f2u(ndiv(r, m[2])); return; } }
std::map<int, uint32_t> presetToWords(int mach, const uint8_t *rec) {
    std::map<int, uint32_t> o; auto raw = [&](int i) { return (rec[28 + 2 * i] << 8) | rec[29 + 2 * i]; };
    if (mach == 0) for (int i = 33; i <= 72; i++) ftSlotToWords(i - 8, raw(i), o);
    else if (mach == 1) for (int i = 33; i <= 57; i++) wtIdToWords(i, raw(i), o);
    else if (mach == 3) for (int i = 33; i <= 41; i++) swIdToWords(i, raw(i), o);
    return o;
}
}  // namespace lib

/* ---------- Aufbau ---------- */
Engine::Engine(double sampleRate) : sr(sampleRate) {
    if (!g_rtInit) { wasm_rt_init(); g_rtInit = true; }
    for (int i = 0; i < 640; i++) { float f; std::memcpy(&f, &DN2_VCT_BITS[i], 4); vcT[i] = std::isfinite(f) ? f : 1.f; }
    ft = new w2c_ft; wasm2c_ft_instantiate(ft); w2c_ft_ft_init(ft, 44100.f);
    sw = new w2c_sw; wasm2c_sw_instantiate(sw); w2c_sw_sw_init(sw, 44100.f); for (int i = 0; i < 8; i++) w2c_sw_sw_trig(sw, 15); w2c_sw_sw_vinit(sw, 15);
    wt = new w2c_wt; wasm2c_wt_instantiate(wt); w2c_wt_wt_init(wt, 44100.f);
    for (int v = 0; v < NV; v++) { hasFine[v] = false; mkChain(v); }
    std::memset(qL, 0, sizeof qL); std::memset(qR, 0, sizeof qR);
}
Engine::~Engine() {
    for (int v = 0; v < NV; v++) { wasm2c_dn2_free(chain[v]); delete chain[v]; }
    wasm2c_ft_free(ft); delete ft; wasm2c_wt_free(wt); delete wt; wasm2c_sw_free(sw); delete sw;
}
void Engine::setStartSweep(float e) { startSweep = e; for (int v = 0; v < NV; v++) if (chain[v]) chain[v]->dn2_start_sweep = e; }
uint8_t *Engine::mem(int v) { return w2c_dn2_memory(chain[v])->data; }
uint32_t Engine::memSize(int v) { return (uint32_t)w2c_dn2_memory(chain[v])->size; }
void Engine::setFlag(int v) { st32(mem(v), FLAG, mach == 2 ? 0 : 1); }

void Engine::mkChain(int v) {
    env[v].e = this; env[v].v = v;
    chain[v] = new w2c_dn2; chain[v]->dn2_start_sweep = startSweep; wasm2c_dn2_instantiate(chain[v], reinterpret_cast<w2c_env *>(&env[v]));
    w2c_dn2_init(chain[v]); setFlag(v);
    if (snap.empty()) snap.assign(mem(v), mem(v) + memSize(v));
    writeFine(v, "type", 0);
}

void Engine::put(int v, const std::string &a, const std::string *b) {
    uint32_t p = w2c_dn2_iobuf(chain[v]); uint8_t *m = mem(v); uint32_t o = 0;
    std::memcpy(m + p + o, a.data(), a.size()); o += (uint32_t)a.size(); m[p + o++] = 0;
    if (b) { std::memcpy(m + p + o, b->data(), b->size()); o += (uint32_t)b->size(); m[p + o++] = 0; }
}

void Engine::writeFine(int v, const std::string &k, double val) {
    int fi = fineIdx(k); if (fi < 0 || !std::isfinite(val)) return;
    if (!hasFine[v]) { for (int i = 0; i < 10; i++) fine[v].v[i] = FINED[i]; hasFine[v] = true; }
    fine[v].v[fi] = std::max(0.0, std::min(127.99, val));
    uint8_t *m = mem(v);
    for (int i = 0; i < 10; i++) { double t = fine[v].v[i]; stf(m, AREA + FINEO[i], fr(t - std::min(127.0, std::max(0.0, jsround(t))))); }
}

void Engine::combKT(int v, double ftp) {
    if (!hasKtab0) { std::memcpy(ktab0, snap.data() + KT_TAB, 512); hasKtab0 = true; }
    double sc = (ftp == 3 || ftp == 5) ? 12 / (0.0826 * 127) : 1;
    uint8_t *m = mem(v);
    for (int i = 0; i < 128; i++) stf(m, KT_TAB + 4 * i, fr(ktab0[i] * sc));
}

int Engine::brChain(uint8_t *m, double raw) {
    raw = std::max(0.0, std::min(127.0, std::isnan(raw) ? 0.0 : raw)); if (!(raw > 0)) return 0;
    uint32_t fb = 0x38010204; float F15; std::memcpy(&F15, &fb, 4);
    float F0 = fr((double)fr((double)fr(raw * 256) * F15) * 127); F0 = (float)std::max(0.0, std::min(127.0, (double)F0));
    int i = (int)std::trunc(F0), j = std::min(i + 1, 127); float q = fr((double)F0 - i);
    float B = fr((double)fr((double)fr(1 - (double)q) * DN2_BRT[i]) + (double)fr((double)q * DN2_BRT[j]));
    int b = (int)std::trunc(B); float f = fr((double)B - b), g = fr(1 - (double)f);
    stf(m, 504500, fr(std::pow(2.0, b) - 1)); stf(m, 504504, fr(std::pow(2.0, b + 1) - 1));
    stf(m, 504508, fr((double)g * std::pow(2.0, -b))); stf(m, 504512, fr((double)f * std::pow(2.0, -(b + 1)))); return 1;
}

static bool isLmult(const std::string &k) { return k.size() == 6 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && k.compare(2, 4, "mult") == 0; }
static bool isLdestdep(const std::string &k) { return k.size() >= 5 && k[0] == 'l' && k[1] >= '1' && k[1] <= '3' && (k.compare(2, std::string::npos, "dest") == 0 || k.compare(2, std::string::npos, "dep") == 0); }

void Engine::chainSet(int v, const std::string &k, std::string val) {
    if (k == "bpm") { double b = jsplus(val); w2c_dn2_bpm(chain[v], fr((b != 0 && !std::isnan(b)) ? b : 120)); return; }
    uint8_t *m = mem(v);
    JV o; bool haveO = false;
    if (isLmult(k)) { double x = jsround(jsplus(val)); int mm = (int)std::max(0.0, std::min(23.0, std::isnan(x) ? 0.0 : x)); st32(m, 504480 + 4 * (k[1] - '1'), mm >= 12 ? 1 : 0); val = jsnum(mm % 12); }
    else if (k == "vsens") val = "0";
    else if (k == "br") val = jsnum(brChain(m, jsplus(val)));
    else if (k == "state") {
        if (jparse(val, o) && o.t == JV::OBJ) {
            haveO = true;
            if (JV *x = o.get("br")) *x = jnum(brChain(m, x->num()));
            for (int n = 1; n <= 3; n++) { std::string q = "l" + std::to_string(n) + "mult"; if (JV *x = o.get(q)) { double r = jsround(x->num()); int mm = (int)std::max(0.0, std::min(23.0, std::isnan(r) ? 0.0 : r)); st32(m, 504480 + 4 * (n - 1), mm >= 12 ? 1 : 0); *x = jnum(mm % 12); } }
            if (JV *x = o.get("vsens")) *x = jnum(0); else o.o.emplace_back("vsens", jnum(0));
            if (JV *x = o.get("lfosync")) *x = jnum(0); else o.o.emplace_back("lfosync", jnum(0));
            val = jstr(o);
        }
    }
    if (k == "state" || k == "ftype") {
        double ftv = NAN; if (k == "ftype") ftv = jsplus(val); else if (haveO) { if (const JV *x = o.get("ftype")) ftv = x->num(NAN); }
        if (!std::isnan(ftv) && std::isfinite(ftv)) combKT(v, ftv);
    }
    put(v, k, &val); w2c_dn2_set(chain[v]);
    if (k == "state") { if (haveO) for (int i = 0; i < 10; i++) if (const JV *x = o.get(FINEK[i])) writeFine(v, FINEK[i], x->num(NAN)); }
    else if (fineIdx(k) >= 0) writeFine(v, k, jsplus(val));
    else if (isLdestdep(k) && hasFine[v]) writeFine(v, "type", fine[v].v[0]);
}

void Engine::setChain(const std::string &k, const std::string &val) {
    if (k == "state") {
        const std::string *b = hasKv ? kv.get("bpm") : nullptr; std::string bs = b ? *b : ""; bool hb = b != nullptr;
        kv.clear(); hasKv = true; kv.set("state", val); if (hb) kv.set("bpm", bs);
        JV o; if (jparse(val, o)) { stObj = o; hasSt = true; }
    } else { hasKv = true; kv.del(k); kv.set(k, val); }
    for (int v = 0; v < NV; v++) chainSet(v, k, val);
    for (int v = 0; v < NV; v++) { Voice &s = vs[v]; if (s.on && s.hasCmods && (k == "state" || s.cmods.has(k))) applyChainMods(v); }
}

void Engine::resetChain(int v) {
    std::memcpy(mem(v), snap.data(), std::min<size_t>(snap.size(), memSize(v)));
    writeFine(v, "type", 0); hasFine[v] = false; writeFine(v, "type", 0);
    if (hasKv) { auto copy = kv.d; for (auto &p : copy) chainSet(v, p.first, p.second); }
    setFlag(v);
}

void Engine::setToneLfo(int k, int id, double dep) {
    if (k < 0 || k > 2) return;
    tlfo[k].on = (id >= 33 && id <= 72) || id == 96; tlfo[k].id = id; tlfo[k].dep = dep;
    tlfoOn = tlfo[0].on || tlfo[1].on || tlfo[2].on;
}

void Engine::applyToneLfo(int v) {
    uint8_t *m = mem(v);
    if (!hasTmod) { hasTmod = true; for (auto &t : tmod) t.clear(); }
    OMap<int, double> acc;
    Voice &S = vs[v];
    if (S.hasMods) for (auto &p : S.mods.d) if (p.first >= 33 && p.first <= 72) { double *a = acc.get(p.first); acc.set(p.first, (a ? *a : 0) + p.second); }
    for (int k = 0; k < 3; k++) { if (!tlfo[k].on) continue; double o = ld32(m, 0xae580 + 0x1c * k) / 2147483648.0; double *a = acc.get(tlfo[k].id); acc.set(tlfo[k].id, (a ? *a : 0) + tlfo[k].dep * o); }
    std::vector<int> ids; for (auto &p : acc.d) ids.push_back(p.first); for (int i : tmod[v]) if (std::find(ids.begin(), ids.end(), i) == ids.end()) ids.push_back(i);
    { double *a = acc.get(96); const double *b = S.hasMods ? S.mods.get(96) : nullptr; volMod[v] = (a ? *a : 0) + (b ? *b : 0); }
    std::map<int, uint32_t> w;
    const uint8_t *rec = trec.data();
    for (int id : ids) {
        if (id == 96) continue;
        int base = (rec[28 + 2 * id] << 8) | rec[29 + 2 * id]; double *ap = acc.get(id); double mm = ap ? *ap : 0;
        int r = base;
        if (mach == 1 || mach == 3) { r = (int)std::max(0.0, std::min(32767.0, jsround(base + mm * 256))); if (mach == 1) lib::wtIdToWords(id, r, w); else lib::swIdToWords(id, r, w); continue; }
        if (id == 33) { int a = (int)std::max(0.0, std::min(7.0, jsround((base >> 8) + mm * 8 / 128))); r = a << 8; }
        else r = (int)std::max(0.0, std::min(32767.0, jsround(base + mm * 256)));
        lib::ftSlotToWords(id - 8, r, w);
    }
    recWrite(v, w);
    tmod[v].clear(); for (auto &p : acc.d) tmod[v].push_back(p.first);
}

void Engine::recWrite(int v, const std::map<int, uint32_t> &w) {
    if (mach == 1) { uint8_t *m = w2c_wt_memory(wt)->data; uint32_t a = w2c_wt_wt_rec(wt, v); for (auto &p : w) { int i = p.first - 39; if (i >= 0 && i < 28) std::memcpy(m + a + 4 * i, &p.second, 4); } return; }
    if (mach == 3) { uint8_t *m = w2c_sw_memory(sw)->data; uint32_t a = w2c_sw_sw_rec(sw, v); for (auto &p : w) { int i = p.first - 99; if (i >= 0 && i < 11) std::memcpy(m + a + 4 * i, &p.second, 4); } return; }
    { uint8_t *m = w2c_ft_memory(ft)->data; uint32_t a = w2c_ft_ft_rec(ft, v); for (auto &p : w) { int i = p.first; if (i >= 0 && i < 40) std::memcpy(m + a + 4 * i, &p.second, 4); } }
}

void Engine::midiOff(int v) { w2c_dn2_midi(chain[v], 0x80, (u32)vs[v].cnote, 0); }

void Engine::setMachine(int m) {
    m = (m == 1 || m == 2 || m == 3) ? m : 0; if (m == mach) return;
    for (int v = 0; v < NV; v++) { Voice &s = vs[v]; if (s.on) { s.on = false; midiOff(v); } s.pendOn = s.pendOff = false; }
    mach = m; hasTmod = false; held.clear(); monoV = -1; lastV = -1;
    for (int v = 0; v < NV; v++) setFlag(v);
}

void Engine::setPreset(const std::map<int, uint32_t> &words, const uint8_t *rec, int recLen, bool keepChain, int m) {
    if (m >= 0) setMachine(m);
    trec.assign(rec, rec + recLen); if (trec.size() < 359) trec.resize(359, 0);
    vol = ((trec[28 + 192] << 8) | trec[29 + 192]) / 256.0;
    for (int v = 0; v < NV; v++) recWrite(v, words);
    oct = trec[0xFB] > 127 ? trec[0xFB] - 256 : trec[0xFB];
    if (!keepChain) setChain("state", toStateJSON(trec.data()));
}

std::string Engine::toStateJSON(const uint8_t *rec) {
    static const std::pair<int, const char *> FMD[] = {{33,"tune"},{34,"stim"},{35,"sdep"},{36,"fold"},{37,"algo"},{38,"fdbk"},{39,"opc"},{40,"opab"},{41,"deca"},{42,"enda"},{43,"rata"},{44,"moda"},{45,"decb"},{46,"endb"},{47,"ratb"},{48,"modb"},{49,"hold"},{51,"nbase"},{52,"nwdth"},{53,"ndec"},{54,"nlev"},{56,"dec"},{57,"lev"},{58,"phc"},{59,"nrst"},{60,"nrm"},{61,"nhld"},{62,"gran"},
        {76,"env"},{77,"del_f"},{78,"atk"},{79,"dec_f"},{80,"sus_f"},{81,"rel_f"},{82,"keyt"},{83,"base"},{84,"wdth"},{85,"rset_f"},{87,"aatk"},{88,"ahold"},{89,"adec"},{90,"asus"},{91,"arel"},{97,"amode"},{98,"arset"},{102,"srr"},{103,"srrt"},{104,"over"},{105,"bwrt"},{106,"odrt"}};
    static const char *ONOFF[] = {"nrst", "nrm", "rset_f", "arset", "amode", "bwrt", "odrt", "srrt"};
    auto raw = [&](int i) { return (rec[28 + 2 * i] << 8) | rec[29 + 2 * i]; };
    JV st; st.t = JV::OBJ;
    for (auto &e : FMD) { std::string k = e.second; double v = (fineIdx(k) >= 0 || isDfrac(k)) ? raw(e.first) / 256.0 : jsround(raw(e.first) / 256.0);
        bool oo = false; for (auto s : ONOFF) if (k == s) oo = true;
        st.o.emplace_back(k, jnum(oo ? (v ? 1 : 0) : (k == "algo" ? std::min(v, 6.0) : std::min(v, 127.0)))); }
    int fv = rec[245]; auto set = [&](const std::string &k, double x) { if (JV *p = st.get(k)) *p = jnum(x); else st.o.emplace_back(k, jnum(x)); };
    set("ftype", fv <= 5 ? fv : 0); set("freq", raw(74) / 256.0); set("reso", raw(75) / 256.0); if (fv == 0 || fv == 4 || fv == 3 || fv == 5) set("type", raw(73) / 256.0);
    if (fv == 2) { set("type", raw(75) / 256.0); set("reso", raw(73) / 256.0); }
    set("br", std::min(127, raw(101) >> 8)); set("level", 100); set("oct", rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB]); set("lfopoly", rec[0x144] ? 1 : 0);
    for (int n = 0; n < 3; n++) { std::string p = "l" + std::to_string(n + 1); auto r = [&](int b) { return raw(b + n); };
        set(p + "spd", (r(1) - 16384) / 256.0); set(p + "fade", (r(9) - 16384) / 256.0); set(p + "dep", std::max(-128.0, std::min(127.99, (r(29) - 16384) / 128.0)));
        int mm = r(5) >> 8; set(p + "mult", std::min(23, mm)); set(p + "wave", std::min(6, r(17) >> 8)); set(p + "mode", std::min(4, r(25) >> 8)); set(p + "sph", r(21) >> 8); set(p + "dest", 0); }
    set("lfosync", 0);
    if (fv == 4) {   /* Legacy-Näherung */
        double F = std::max(0.0, std::min(127.99, st.get("freq")->num())), R = std::max(0.0, std::min(127.99, st.get("reso")->num())), t = std::max(0.0, std::min(2.0, jsround(st.get("type") ? st.get("type")->num() : 0)));
        if (t == 2) { set("ftype", 0); set("freq", 127); set("reso", 0); set("type", 0); }
        else if (t == 1) { set("ftype", 0); set("freq", std::max(0.0, F - 2)); set("reso", R); set("type", 112); }
        else { set("ftype", 0); set("freq", std::min(127.99, F + 0.5)); set("reso", 0.95 * 127 * std::pow(R / 127, 1.5)); set("type", 0); }
    }
    return jstr(st);
}

int Engine::allocVoice() {
    int v = -1;
    for (int i = 0; i < maxVoices; i++) if (!vs[i].on) { v = i; break; }
    if (v < 0) { double o = 1e18; for (int i = 0; i < maxVoices; i++) if (vs[i].age < o) { o = vs[i].age; v = i; } }
    return v;
}

void Engine::noteOn(int note, double vel) {
    if (ts.play < 2) { voiceOn(allocVoice(), note, vel); return; }
    size_t before = 0; for (int n : held) if (n != note) before++;
    held.erase(std::remove(held.begin(), held.end(), note), held.end()); held.push_back(note);
    if (prioNote() != note) return;
    int v = monoV; Voice *s = v >= 0 ? &vs[v] : nullptr;
    if (ts.play == 3 && s && s->on && s->held && before > 0) { legato(v, note); return; }
    for (int i = 0; i < NV; i++) if (i != v && vs[i].on) { vs[i].on = false; midiOff(i); }
    if (v < 0 || v >= maxVoices) v = 0;
    monoV = v; voiceOn(v, note, vel);
}
int Engine::prioNote() {
    if (held.empty()) return -1; int p = ts.prio;
    if (p == 1) return *std::min_element(held.begin(), held.end());
    if (p == 2) return *std::max_element(held.begin(), held.end());
    return held.back();
}
bool Engine::glideFrom(int v, bool anyHeld, double &from) {
    if (!ts.port) return false;
    if (ts.ptype == 1) { Voice &s = vs[v]; if (!s.pcOk) return false; from = s.pc; return true; }
    if (ts.ptype == 2 && !anyHeld) return false;
    int lv = lastV; if (lv < 0 || !vs[lv].pcOk) return false; from = vs[lv].pc; return true;
}
void Engine::glideStart(Voice &s, bool hasFrom, double from, double note) {
    s.pt = note; s.hasPt = true; s.g1 = !hasFrom ? 0 : (from - note) * ts.pamt / 100; s.gp = s.g1 != 0 ? 0 : 1; s.pc = note + s.g1; s.pcOk = true;
}
void Engine::glideTick(Voice &s, double k) {
    if (s.gp >= 1 || !ts.port) { s.gp = 1; if (s.hasPt) s.pc = s.pt; return; }
    if (ts.pstyle) { double d3 = jsround(s.g1), x = s.pt + d3 * (1 - s.gp); s.pc = d3 > 0 ? std::ceil(x - 1e-7) : std::floor(x + 1e-7); }
    else s.pc = s.pt + s.g1 * (1 - s.gp);
    if (ts.pgate && !s.held) return;
    double T = ts.hasPtab ? ts.ptab[std::max(0, std::min(127, ts.ptim))] / 2147483648.0 : 1;
    double d; if (ts.pslope) d = T;
    else { double n = std::floor(std::fabs(s.g1)); if (n == 0) d = 1; else { d = T / n; d = d > 1.0 / 36 ? 1 : d * 36; } }
    s.gp = std::min(1.0, s.gp + d * k);
}
void Engine::legato(int v, double note) {
    Voice &s = vs[v]; glideStart(s, ts.port != 0, s.pc, note); s.note = note;
    calcMods(s); { const double *x = s.hasMods ? s.mods.get(96) : nullptr; volMod[v] = x ? *x : 0; } applyChainMods(v);
}
void Engine::calcMods(Voice &s) {
    OMap<int, double> m; double vel = std::max(0.0, std::min(127.0, jsround(s.vel * 127)));
    for (auto &e : ts.vm) if (e.id) { double *a = m.get(e.id); m.set(e.id, (a ? *a : 0) + e.dep * vel / 128); }
    for (auto &e : ts.kt) if (e.id) { double *a = m.get(e.id); m.set(e.id, (a ? *a : 0) + e.dep * (s.note - 60) / 8); }
    s.hasMods = m.size() > 0; s.mods = m;
}
static const char *modkFmd(int id) {
    switch (id) { case 33: return "tune"; case 34: return "stim"; case 35: return "sdep"; case 36: return "fold"; case 37: return "algo"; case 38: return "fdbk"; case 39: return "opc"; case 40: return "opab";
    case 41: return "deca"; case 42: return "enda"; case 43: return "rata"; case 44: return "moda"; case 45: return "decb"; case 46: return "endb"; case 47: return "ratb"; case 48: return "modb"; case 49: return "hold";
    case 51: return "nbase"; case 52: return "nwdth"; case 53: return "ndec"; case 54: return "nlev"; case 56: return "dec"; case 57: return "lev"; case 58: return "phc"; case 59: return "nrst"; case 60: return "nrm"; case 61: return "nhld"; case 62: return "gran"; }
    return nullptr;
}
static const char *modk(int id) {
    switch (id) { case 73: return "type"; case 74: return "freq"; case 75: return "reso"; case 76: return "env"; case 77: return "del_f"; case 78: return "atk"; case 79: return "dec_f"; case 80: return "sus_f"; case 81: return "rel_f";
    case 82: return "keyt"; case 83: return "base"; case 84: return "wdth"; case 87: return "aatk"; case 88: return "ahold"; case 89: return "adec"; case 90: return "asus"; case 91: return "arel"; case 102: return "srr"; case 104: return "over";
    case 1: return "l1spd"; case 2: return "l2spd"; case 3: return "l3spd"; case 9: return "l1fade"; case 10: return "l2fade"; case 11: return "l3fade"; case 21: return "l1sph"; case 22: return "l2sph"; case 23: return "l3sph";
    case 29: return "l1dep"; case 30: return "l2dep"; case 31: return "l3dep"; }
    return nullptr;
}
bool Engine::baseOf(const std::string &k, double &out) {
    if (hasKv) if (const std::string *s = kv.get(k)) { out = jsplus(*s); return true; }
    if (hasSt) if (const JV *x = stObj.get(k)) { out = x->num(NAN); return true; }
    out = NAN; return false;
}
void Engine::applyChainMods(int v) {
    Voice &s = vs[v]; OMap<std::string, double> nm; double ft_; baseOf("ftype", ft_);
    if (s.hasMods) for (auto &p : s.mods.d) { int id = p.first; const char *kc = (mach == 2 ? modkFmd(id) : nullptr); if (!kc) kc = modk(id); if (!kc) continue; std::string k = kc;
        if (ft_ == 2) { if (id == 73) k = "reso"; else if (id == 75) k = "type"; } double *a = nm.get(k); nm.set(k, (a ? *a : 0) + p.second); }
    std::vector<std::string> keys; if (s.hasCmods) for (auto &p : s.cmods.d) keys.push_back(p.first); for (auto &p : nm.d) if (std::find(keys.begin(), keys.end(), p.first) == keys.end()) keys.push_back(p.first);
    for (auto &k : keys) {
        double b; baseOf(k, b); if (!std::isfinite(b)) continue; double *dp = nm.get(k); double d = dp ? *dp : 0;
        double lo = 0, hi = 127.99, f = 1; bool isL = k[0] == 'l' && k.size() > 2 && k[1] >= '1' && k[1] <= '3';
        if (isL && (k.compare(2, std::string::npos, "spd") == 0 || k.compare(2, std::string::npos, "fade") == 0)) { lo = -64; hi = 63.99; }
        else if (isL && k.compare(2, std::string::npos, "dep") == 0) { lo = -128; hi = 127.99; f = 2; }
        double x = std::max(lo, std::min(hi, b + d * f)); if (fineIdx(k) < 0 && !isDfrac(k) && !isL) x = jsround(x);
        chainSet(v, k, jsnum(x));
    }
    s.hasCmods = nm.size() > 0; s.cmods = nm;
}
/* Zufallsgenerator der Firmware (x0,x1 -> x1,x0+x1) um n Schritte weiterschalten. Auf dem Gerät wird er von weiteren Quellen laufend
 * mitgezogen; ohne das liefern aufeinanderfolgende Ziehungen fast identische Folgen (Wiederholung nach ~8 Werten). */
static inline void rngAdvance(uint32_t &a, uint32_t &b, int n) { for (int i = 0; i < n; i++) { uint32_t t = a + b; a = b; b = t; } }
/* Zufalls-LFO im Modus FREE (Modus-Feld +24: 0 = FREE); nur dieser läuft unabhängig von Noten weiter, TRIG/HOLD/ONE/HALF starten je Note neu */
static inline bool lfoFreeRnd(const uint8_t *m, int k) { return (int)std::lround(ldf(m, 713924 + 32 * k + 16)) == 6 && (int)std::lround(ldf(m, 713924 + 32 * k + 24)) == 0; }
bool Engine::lfoHasRnd(uint8_t *m) { for (int k = 0; k < 3; k++) if (lfoFreeRnd(m, k)) return true; return false; }
/* Zustand des Zufalls-LFOs (Ausgang, geglätteter Wert, Ziel, letzte Ziehung) einer neuen Stimme mitgeben */
void Engine::lfoRndSync(uint8_t *m, bool all) {
    for (int k = 0; k < 3; k++) if (lfoFreeRnd(m, k)) for (int q = 0; q < 4; q++) st32(m, LFO_ST + 28 * k + 8 + 4 * q, G.rs[k][q]);
}
int Engine::voiceOn(int v, int note, double vel) {
    bool anyHeld = held.size() > 1; for (int i = 0; i < NV; i++) if (i != v && vs[i].on && vs[i].held) anyHeld = true;
    double from = 0; bool hf = glideFrom(v, anyHeld, from);
    Voice &s = vs[v]; if (s.used) { resetChain(v); s.hasCmods = false; s.cmods.clear(); }
    s.used = true; s.on = true; s.held = true; s.vg = -1; s.note = note; s.vel = vel; s.pendOn = true; s.pendOff = false; s.age = ++age; s.quiet = 0; s.rel = 0;
    s.cnote = std::max(0, std::min(127, note)); w2c_dn2_midi(chain[v], 0x90, (u32)s.cnote, (u32)std::max(1.0, jsround(vel * 127)));
    uint8_t *m = mem(v);
    for (int k = 0; k < 3; k++) { st32(m, LFO_ST + 28 * k, G.ph[k]); m[LFO_FLAG + k] = 1; }
    if (G.hasRng) { st32(m, LFO_RNG, G.rng[0]); st32(m, LFO_RNG + 4, G.rng[1]); lfoRndSync(m); }
    glideStart(s, hf, from, note);
    s.vcg = vcT[std::max(0, std::min(4, ts.vcur)) * 128 + (int)std::max(0.0, std::min(127.0, jsround(vel * 127)))]; s.hasVcg = true;
    calcMods(s); { const double *x = s.hasMods ? s.mods.get(96) : nullptr; volMod[v] = x ? *x : 0; } applyChainMods(v);
    lastV = v;
    return v;
}
void Engine::noteOff(int note) {
    if (ts.play >= 2) {
        auto it = std::find(held.begin(), held.end(), note); if (it != held.end()) held.erase(it);
        int v = monoV; if (v < 0) return; Voice &s = vs[v]; if (!s.on || !s.held || s.note != note) return;
        if (!held.empty()) { legato(v, prioNote()); return; }
        s.held = false; s.pendOff = true; midiOff(v); return;
    }
    for (int i = 0; i < maxVoices; i++) { Voice &s = vs[i]; if (s.on && s.held && s.note == note) { s.held = false; s.pendOff = true; midiOff(i); } }
}
void Engine::allOff() { held.clear(); for (int i = 0; i < NV; i++) { Voice &s = vs[i]; if (s.on) { s.held = false; s.pendOff = true; midiOff(i); } } }

void Engine::setTrack(const TrackSet &t) { ts = t; if (ts.play < 2) { held.clear(); monoV = -1; } }
void Engine::setBpm(double b) { bpmV = (b != 0 && !std::isnan(b)) ? b : 120; hasKv = true; kv.set("bpm", jsnum(bpmV)); for (int v = 0; v < NV; v++) w2c_dn2_bpm(chain[v], fr(bpmV)); }
void Engine::setLimit(int n) {
    maxVoices = n;
    for (;;) { int c = 0, ov = -1; double o = 1e18; for (int i = 0; i < NV; i++) { Voice &s = vs[i]; if (s.on) { c++; if (s.age < o) { o = s.age; ov = i; } } }
        if (c <= n || ov < 0) break; vs[ov].on = false; midiOff(ov); }
}

/* ---------- Klang ---------- */
void Engine::osc(int v, uint32_t bufOff) {
    glideTick(vs[v], 44100.0 / 48000.0);
    if (mach == 2) return;
    float *out = reinterpret_cast<float *>(mem(v) + bufOff);
    if (mach == 1) wtBlock(v, out); else if (mach == 3) swBlock(v, out); else ftBlock(v, out);
}
void Engine::wtBlock(int v, float *out) {
    Voice &s = vs[v]; double note = (s.pcOk ? s.pc : s.note) + oct;
    if (tlfoOn || (hasTmod && !tmod[v].empty()) || s.hasMods) applyToneLfo(v);
    w2c_wt_wt_note(wt, v, fr(note));
    if (s.pendOff && !s.pendOn) { w2c_wt_wt_off(wt, v); s.pendOff = false; }
    w2c_wt_wt_upd(wt, v);
    if (s.pendOn) { w2c_wt_wt_trig(wt, v, fr(note)); s.pendOn = false; }
    w2c_wt_wt_render(wt, v);
    const uint8_t *m = w2c_wt_memory(wt)->data; uint32_t a = w2c_wt_wt_out(wt, v);
    for (int i = 0; i < 32; i++) out[i] = fr(ldf(m, a + 4 * i) * oscGain);
}
void Engine::ftBlock(int v, float *out) {
    Voice &s = vs[v];
    if (tlfoOn || (hasTmod && !tmod[v].empty()) || s.hasMods) applyToneLfo(v);
    int on = s.pendOn ? 1 : 0, off = (!on && s.pendOff) ? 1 : 0; s.pendOn = false; if (off) s.pendOff = false;
    w2c_ft_ft_block(ft, v, fr((s.pcOk ? s.pc : s.note) + oct), on, off);
    const uint8_t *m = w2c_ft_memory(ft)->data; uint32_t a = w2c_ft_ft_out(ft, v);
    for (int i = 0; i < 32; i++) out[i] = fr(ldf(m, a + 4 * i) * oscGain);
}
void Engine::swBlock(int v, float *out) {
    Voice &s = vs[v];
    w2c_sw_sw_note(sw, v, fr((s.pcOk ? s.pc : s.note) + oct));
    s.pendOff = false;
    if (tlfoOn || (hasTmod && !tmod[v].empty()) || s.hasMods) applyToneLfo(v);
    w2c_sw_sw_upd(sw, v);
    if (s.pendOn) { w2c_sw_sw_trig(sw, v); s.pendOn = false; }
    w2c_sw_sw_render(sw, v);
    const uint8_t *m = w2c_sw_memory(sw)->data; uint32_t a = w2c_sw_sw_out(sw, v);
    for (int i = 0; i < 32; i++) out[i] = fr(ldf(m, a + 4 * i) * oscGain);
}
static inline double lim(double x) { double a = x < 0 ? -x : x; if (a <= 0.8) return x; double y = 0.8 + 0.2 * std::tanh((a - 0.8) * 5); return x < 0 ? -y : y; }
static inline double volG(double x) { x = std::max(0.0, std::min(127.996, x)) / 110; return x * x; }

void Engine::genChunk() {
    float *L = mixL, *R = mixR; std::memset(L, 0, sizeof mixL); std::memset(R, 0, sizeof mixR);
    bool seen = false;
    for (int v = 0; v < NV; v++) {
        Voice &s = vs[v]; if (!s.on) continue;
        int32_t p0[3]; { uint8_t *m = mem(v); for (int k = 0; k < 3; k++) p0[k] = ld32(m, LFO_ST + 28 * k); }
        { uint8_t *mm = mem(v); uint32_t a = (uint32_t)ld32(mm, LFO_RNG), b = (uint32_t)ld32(mm, LFO_RNG + 4); rngAdvance(a, b, RNG_STEPS_PER_CHUNK); st32(mm, LFO_RNG, (int32_t)a); st32(mm, LFO_RNG + 4, (int32_t)b); }
        w2c_dn2_render(chain[v]);
        uint8_t *m = mem(v);
        for (int k = 0; k < 3; k++) { int32_t p = ld32(m, LFO_ST + 28 * k); int32_t d = p - p0[k]; if (d > 10800000) d -= 21600000; else if (d < -10800000) d += 21600000; G.ph[k] = p; G.inc[k] = d; }
        G.rng[0] = ld32(m, LFO_RNG); G.rng[1] = ld32(m, LFO_RNG + 4); G.hasRng = true; seen = true;
        for (int k = 0; k < 3; k++) for (int q = 0; q < 4; q++) G.rs[k][q] = ld32(m, LFO_ST + 28 * k + 8 + 4 * q);
        double pk = 0;
        double fg = 1; if (!s.held) { s.rel = s.rel + 1; if (s.rel > 700) fg = std::max(0.0, 1 - (s.rel - 700) / 300.0); }
        double gt = volG(vol + volMod[v]), g0 = s.vg >= 0 ? s.vg : gt; s.vg = gt;
        double vg = s.hasVcg ? s.vcg : 1;
        for (int i = 0; i < 128; i++) { double l = (double)ldf(m, TAP + 4 * i) * (32767.0 * 4) * fg * vg * (g0 + (gt - g0) * (i + 1) / 128); L[i] = fr(L[i] + l); R[i] = fr(R[i] + l); double a = std::fabs(l) * 2; if (a > pk) pk = a; }
        if (!s.held) { s.quiet = pk < 3 ? s.quiet + 1 : 0; if (s.quiet > 40 || s.rel >= 1000) { s.on = false; midiOff(v); } }
    }
    if (!seen) {
        int h = lastV >= 0 ? lastV : 0;
        if (G.hasRng && !vs[h].on && lfoHasRnd(mem(h))) {
            /* Zufalls-LFO läuft auf dem Gerät ohne Stimmen weiter (globaler LFO): eine ruhende Kette stellvertretend ticken lassen */
            uint8_t *m = mem(h);
            for (int k = 0; k < 3; k++) { st32(m, LFO_ST + 28 * k, G.ph[k]); m[LFO_FLAG + k] = 1; }
            { uint32_t a = (uint32_t)G.rng[0], b = (uint32_t)G.rng[1]; rngAdvance(a, b, RNG_STEPS_PER_CHUNK); G.rng[0] = (int32_t)a; G.rng[1] = (int32_t)b; }
            st32(m, LFO_RNG, G.rng[0]); st32(m, LFO_RNG + 4, G.rng[1]); lfoRndSync(m, true);
            w2c_dn2_render(chain[h]); m = mem(h);
            for (int k = 0; k < 3; k++) { int32_t p = ld32(m, LFO_ST + 28 * k); int32_t d = p - G.ph[k]; if (d > 10800000) d -= 21600000; else if (d < -10800000) d += 21600000; G.ph[k] = p; G.inc[k] = d; }
            G.rng[0] = ld32(m, LFO_RNG); G.rng[1] = ld32(m, LFO_RNG + 4);
            for (int k = 0; k < 3; k++) for (int q = 0; q < 4; q++) G.rs[k][q] = ld32(m, LFO_ST + 28 * k + 8 + 4 * q);
        } else { if (G.hasRng) { uint32_t a = (uint32_t)G.rng[0], b = (uint32_t)G.rng[1]; rngAdvance(a, b, RNG_STEPS_PER_CHUNK); G.rng[0] = (int32_t)a; G.rng[1] = (int32_t)b; } for (int k = 0; k < 3; k++) { int32_t p = G.ph[k] + G.inc[k]; if (p >= 21600000) p -= 21600000; else if (p < 0) p += 21600000; G.ph[k] = p; } }
    }
    double k = gain / 32768;
    for (int i = 0; i < 128; i++) { int w = (int)(qw & 8191); qL[w] = fr(lim(L[i] * k)); qR[w] = fr(lim(R[i] * k)); qw++; }
}

void Engine::render(float *L, float *R, int n) {
    if (wasm_rt_impl_try() != 0) {   /* Fehler im Wasm-Code: Stille statt Absturz des Hosts */
        for (int i = 0; i < n; i++) L[i] = R[i] = 0; return;
    }
    double step = 44100.0 / sr;
    for (int i = 0; i < n; i++) {
        while (qw - qr < 3) genChunk();
        if (step == 1) { int k = (int)(qr & 8191); L[i] = qL[k]; R[i] = qR[k]; qr++; }
        else { int k0 = (int)(qr & 8191), k1 = (int)((qr + 1) & 8191); double f = frac; L[i] = fr(qL[k0] * (1 - f) + qL[k1] * f); R[i] = fr(qR[k0] * (1 - f) + qR[k1] * f); frac += step; while (frac >= 1) { frac -= 1; qr++; } }
    }
}

}  // namespace dn2
