/* Parametermodell der Digitone-II-Testbank: bildet alle Bedienelemente der Seite (Maschinen-, Filter-, Amp-, LFO-, FX-, Track-Setup-,
 * Key-Tracking-/Velocity-Mod-Parameter) auf Kette und Klangerzeuger ab – dieselbe Steuerlogik wie die Seite (setP, chainSafe, syncTLFO, ...).
 * Unabhängig von JUCE, damit derselbe Code später auf Move / Maschine MK3 laufen kann. Privat. */
#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <map>
#include "engine.h"
#include "json.h"

namespace dn2 {

struct PDef;   /* aus catalog.inc */

/* Beschreibung eines Parameters für Hüllen (JUCE o. ä.), ohne catalog.inc einbinden zu müssen */
struct ParamInfo {
    std::string sid, name, group, label;
    double mn = 0, mx = 1; bool stepped = false;     /* stepped: ganzzahlige Werte mn..mx */
    bool automatable = true;
    bool destList = false;                            /* Wert ist Index in die (maschinenabhängige) Zielliste */
    int destJ = 0;                                    /* 0 = Key Tracking / Velocity Mod, 1..3 = LFO */
    std::vector<std::string> opts;                    /* feste Texte (Maschine, Wellenform, ...) */
};

class Patch {
public:
    explicit Patch(Engine *e);                 /* e darf nullptr sein (nur Werte, kein Klang) */
    static const PDef *defs(int &n);           /* Parameterkatalog */
    int count() const;
    const PDef &def(int i) const;
    int indexOf(const std::string &sid) const; /* -1 wenn unbekannt */
    ParamInfo info(int i) const;

    double get(int i) const;                   /* natürliche Einheit (Index / Rohwert / Anzeigewert) */
    void set(int i, double v);                 /* begrenzen, quantisieren, speichern, an Engine senden */
    double defaultValue(int i) const { return defaults[i]; }
    std::string text(int i, double v) const;   /* Anzeigetext wie am Gerät */
    std::string text(int i) const { return text(i, get(i)); }
    std::string label(int i) const;            /* kurze Hardware-Bezeichnung */

    bool loadPreset(const uint8_t *rec, size_t n);   /* wie applyPreset der Seite */
    void pushAll();                            /* alles neu an die Engine (nach Zustand laden) */
    void setBpm(double b);
    void setMachineIndex(int m) { switchMachine(m); }
    int machine() const { return mach; }
    const std::string &presetName() const { return name; }
    void setPresetName(const std::string &n) { name = n; }

    /* Zustand: die vier Datensätze + Spur-Einstellungen + Chain-Werte; Parameterwerte reichen zusammen mit rec[] */
    const uint8_t *rec(int m) const { return R[m]; }
    void setRec(int m, const uint8_t *d, size_t n);
    std::string stateString() const;           /* kompletter Zustand als Text (JSON) */
    bool restoreState(const std::string &s);

    /* Hilfen für Oberfläche/Tests */
    int destCount(int j) const;                /* Länge der Zielliste (j = 0: Key Tracking/Velocity Mod, 1..3: LFO j) */
    std::string destLabel(int j, int idx) const;
    double chainValue(const char *key) const;
    int recRaw(int m, int id) const { return rec16(m, id); }   /* Rohwert (u16) der Maschinen-Datensätze, Id = Parameter-Id der Firmware */

    /* Symbolquelle für die Display-Zellen: entweder direkt eine Firmware-Zeile (row) oder Tabelle mt (0..3) + Schlüssel; raw wie in der Firmware (0..32767) */
    struct GlyRef { bool ok = false; std::string row; int mt = -1, key = 0, raw = 0; };
    GlyRef glyphRef(int i) const;

private:
    Engine *eng; int mach = 0, voices = 16; double bpm = 120; std::string name;
    std::vector<double> V; std::vector<std::string> Vk; std::map<std::string, int> Vidx;
    uint8_t R[4][359];
    TrackSet ts; double vol = 110;
    std::vector<double> defaults; bool legIn = false, legOn = false;

    int ci(const char *key) const;
    double &v(const char *key);
    void initDefault();
    void captureDefaults();
    void setP(const std::string &k, double val);           /* Zahl */
    void setPState(JV o);                                  /* "state" */
    void setPraw(const std::string &k, const std::string &val, bool isState);
    JV vJV() const;
    JV chainSafeState(JV o) const;
    double chainSafeVal(const std::string &k, double val, bool &isNum) const;
    void syncTLFO(const JV &src);
    void sendTS();
    void postTone();
    void setVol(double x);
    void switchMachine(int m);
    void clampDests();
    int chIdx(int j, int idx, bool &ok) const;
    bool dIsChain(int j, int idx) const;
    int destIdx(int j, int id) const;
    static JV toState(const uint8_t *rec, const Patch &p);
    static TrackSet toTS(const uint8_t *rec);
    double recGet(const PDef &d) const; void recSet(const PDef &d, double v);
    void writeRec16(int m, int id, int raw); int rec16(int m, int id) const;
    void setOctAll(int o);
};

}  // namespace dn2
