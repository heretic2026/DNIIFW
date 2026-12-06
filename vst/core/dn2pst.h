/* .dn2pst-Leser (ZIP{manifest.json, payload}) wie loadPreset() der Testbank-Seite; kein externer Zusatz (eigenes Inflate). Privat. */
#pragma once
#include <cstdint>
#include <string>
#include <vector>

namespace dn2 {

struct PresetInfo { std::string name; std::vector<uint8_t> rec; int machine = -1; bool empty = false; };

/* Rohes Deflate (RFC 1951) entpacken. Rückgabe false bei Fehler. */
bool inflateRaw(const uint8_t *src, size_t n, std::vector<uint8_t> &out);
/* eine .dn2pst-Datei im Speicher lesen. Bei Fehler: false und err gesetzt. */
bool loadDn2pst(const uint8_t *data, size_t n, PresetInfo &out, std::string &err);
/* ZIP mit mehreren .dn2pst (auch verschachtelt): alle Presets sammeln */
void loadPresetsFromZip(const uint8_t *data, size_t n, std::vector<PresetInfo> &out, std::vector<std::string> &log, int depth = 0);

}  // namespace dn2
