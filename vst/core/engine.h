/* Digitone-II-Testbank: Klangerzeugung (C++-Port von synthcore3.js). Privat.
 * Je Stimme eine Instanz der FM-DRUM-Kette (dn2u, per wasm2c), dazu die Oszillator-Module FM TONE / WAVETONE / SWARMER
 * (ebenfalls per wasm2c, je Engine eine Instanz für alle 16 Stimmen). Interne Rate 44,1 kHz, Ausgabe auf die Host-Rate. */
#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <map>
#include <memory>
#include "json.h"

struct w2c_dn2; struct w2c_ft; struct w2c_wt; struct w2c_sw;

namespace dn2 {

struct ModEntry { int id = 0; double dep = 0; };
struct TrackSet {   /* Spur-Einstellungen (Spielmodus, Priorität, Anschlagskurve, Portamento, Keytracking, Velocity-Mod) */
    int play = 0, prio = 0, vcur = 4, port = 0, ptim = 39, ptype = 0, pslope = 0; double pamt = 100; int pstyle = 0, pgate = 0;
    std::vector<ModEntry> kt, vm; bool hasPtab = false; double ptab[128] = {0};
};

class Engine;
struct ChainEnv { Engine *e; int v; };   /* Import-Kontext der Ketteninstanz (ext_osc) */

/* kleine geordnete Zuordnung wie JS Map (Einfügereihenfolge) */
template <class K, class V> struct OMap {
    std::vector<std::pair<K, V>> d;
    V *get(const K &k) { for (auto &p : d) if (p.first == k) return &p.second; return nullptr; }
    const V *get(const K &k) const { for (auto &p : d) if (p.first == k) return &p.second; return nullptr; }
    bool has(const K &k) const { return get(k) != nullptr; }
    void set(const K &k, const V &v) { if (V *x = get(k)) *x = v; else d.emplace_back(k, v); }
    void del(const K &k) { for (size_t i = 0; i < d.size(); i++) if (d[i].first == k) { d.erase(d.begin() + i); return; } }
    size_t size() const { return d.size(); }
    void clear() { d.clear(); }
};

struct Voice {
    bool on = false, held = false, pendOn = false, pendOff = false, used = false;
    double note = 60, vel = 1; double age = 0; int quiet = 0, rel = 0; int cnote = 60;
    double vg = -1, vcg = 1; bool hasVcg = false;
    /* Portamento */
    bool hasPt = false; double pt = 0, g1 = 0, gp = 1, pc = 0; bool pcOk = false;
    bool hasMods = false; OMap<int, double> mods;     /* Keytracking/Velocity-Mod (Preset-Id -> Änderung) */
    bool hasCmods = false; OMap<std::string, double> cmods;
};

class Engine {
public:
    static const int NV = 16;
    explicit Engine(double sampleRate);
    ~Engine();
    Engine(const Engine &) = delete; Engine &operator=(const Engine &) = delete;

    /* Schnittstelle wie die Nachrichten der Seite an die Synth */
    void setPreset(const std::map<int, uint32_t> &words, const uint8_t *rec, int recLen, bool keepChain, int mach);
    void setChain(const std::string &k, const std::string &v);
    void setToneLfo(int k, int id, double dep);
    void setTrack(const TrackSet &ts);
    void setBpm(double b);
    void setLimit(int n);
    void setGain(double g) { gain = g; }
    void setVol(double v) { vol = v; }
    void setStartSweep(float e);
    void noteOn(int note, double vel);
    void noteOff(int note);
    void allOff();
    void render(float *L, float *R, int n);
    void setSampleRate(double rate) { sr = rate; }
    int machine() const { return mach; }
    int activeVoices() const { int c = 0; for (auto &s : vs) c += s.on; return c; }
    float startSweep = 0;
    int maxVoices = 3;

    /* intern, aus dem Import der Kette */
    void osc(int v, uint32_t bufOff);

    static std::string toStateJSON(const uint8_t *rec);   /* Synth.toState (nur für keepChain = false) */

private:
    double sr, gain = 0.6, vol = 110; double volMod[NV] = {0}; double oscGain = 1; double age = 0; int oct = 0;
    int mach = 0;
    Voice vs[NV];
    w2c_dn2 *chain[NV]; ChainEnv env[NV];
    w2c_ft *ft; w2c_wt *wt; w2c_sw *sw;
    std::vector<uint8_t> snap; bool hasKtab0 = false; float ktab0[128];
    struct Fine { double v[10]; }; Fine fine[NV]; bool hasFine[NV];
    OMap<std::string, std::string> kv; bool hasKv = false;
    bool hasSt = false; JV stObj;
    std::vector<uint8_t> trec;
    float qL[8192], qR[8192]; long long qw = 0, qr = 0; double frac = 0;
    float mixL[128], mixR[128];
    struct { int32_t ph[3] = {0, 0, 0}, inc[3] = {0, 0, 0}; bool hasRng = false; int32_t rng[2] = {0, 0}; int32_t rs[3][4] = {{0}}; } G;
    float vcT[640];
    TrackSet ts; std::vector<int> held; int monoV = -1, lastV = -1; double bpmV = 120;
    struct TL { bool on = false; int id = 0; double dep = 0; } tlfo[3]; bool tlfoOn = false;
    bool hasTmod = false; std::vector<int> tmod[NV];

    uint8_t *mem(int v); uint32_t memSize(int v);
    void mkChain(int v);
    void put(int v, const std::string &a, const std::string *b = nullptr);
    void writeFine(int v, const std::string &k, double val);
    void combKT(int v, double ft);
    static int brChain(uint8_t *m, double raw);
    void chainSet(int v, const std::string &k, std::string val);
    void resetChain(int v);
    void setFlag(int v);
    void applyToneLfo(int v);
    bool lfoHasRnd(uint8_t *m); void lfoRndSync(uint8_t *m, bool all = false);
    void recWrite(int v, const std::map<int, uint32_t> &w);
    void setMachine(int m);
    int allocVoice();
    int prioNote();
    bool glideFrom(int v, bool anyHeld, double &from);
    void glideStart(Voice &s, bool hasFrom, double from, double note);
    void glideTick(Voice &s, double k);
    void legato(int v, double note);
    void calcMods(Voice &s);
    bool baseOf(const std::string &k, double &out);
    void applyChainMods(int v);
    int voiceOn(int v, int note, double vel);
    void ftBlock(int v, float *out); void wtBlock(int v, float *out); void swBlock(int v, float *out);
    void genChunk();
    void midiOff(int v);
};

/* Parameterwort-Umrechnung der Maschinen (ftlib / wtlib / swlib) */
namespace lib {
void ftSlotToWords(int k, int r, std::map<int, uint32_t> &out);
void wtIdToWords(int id, int r, std::map<int, uint32_t> &out);
void swIdToWords(int id, int r, std::map<int, uint32_t> &out);
std::map<int, uint32_t> presetToWords(int mach, const uint8_t *rec);
}

}  // namespace dn2
