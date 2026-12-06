#include "dn2pst.h"
#include <cstring>
#include <algorithm>

namespace dn2 {

/* ---------- Inflate (nach dem Aufbau von zlibs puff.c) ---------- */
namespace {
struct BitIn { const uint8_t *p; size_t n, pos = 0; uint32_t bb = 0; int bc = 0; bool err = false;
    int bits(int need) { uint32_t v = bb; while (bc < need) { if (pos >= n) { err = true; return 0; } v |= (uint32_t)p[pos++] << bc; bc += 8; } bb = v >> need; bc -= need; return (int)(v & ((1u << need) - 1)); } };
struct Huff { short count[16]; short symbol[288]; };
int decode(BitIn &s, const Huff &h) {
    int code = 0, first = 0, index = 0;
    for (int len = 1; len <= 15; len++) { code |= s.bits(1); if (s.err) return -1; int c = h.count[len]; if (code - c < first) return h.symbol[index + (code - first)]; index += c; first += c; first <<= 1; code <<= 1; }
    return -1;
}
int construct(Huff &h, const short *length, int n) {
    for (int l = 0; l <= 15; l++) h.count[l] = 0;
    for (int i = 0; i < n; i++) h.count[length[i]]++;
    if (h.count[0] == n) return 0;
    int left = 1; for (int l = 1; l <= 15; l++) { left <<= 1; left -= h.count[l]; if (left < 0) return left; }
    short offs[16]; offs[1] = 0; for (int l = 1; l < 15; l++) offs[l + 1] = offs[l] + h.count[l];
    for (int i = 0; i < n; i++) if (length[i]) h.symbol[offs[length[i]]++] = (short)i;
    return left;
}
const short LBASE[] = {3,4,5,6,7,8,9,10,11,13,15,17,19,23,27,31,35,43,51,59,67,83,99,115,131,163,195,227,258};
const short LEXT[] = {0,0,0,0,0,0,0,0,1,1,1,1,2,2,2,2,3,3,3,3,4,4,4,4,5,5,5,5,0};
const short DBASE[] = {1,2,3,4,5,7,9,13,17,25,33,49,65,97,129,193,257,385,513,769,1025,1537,2049,3073,4097,6145,8193,12289,16385,24577};
const short DEXT[] = {0,0,0,0,1,1,2,2,3,3,4,4,5,5,6,6,7,7,8,8,9,9,10,10,11,11,12,12,13,13};
bool codes(BitIn &s, std::vector<uint8_t> &out, const Huff &lc, const Huff &dc) {
    for (;;) {
        int sym = decode(s, lc); if (sym < 0) return false;
        if (sym < 256) out.push_back((uint8_t)sym);
        else if (sym == 256) return true;
        else { sym -= 257; if (sym >= 29) return false; int len = LBASE[sym] + s.bits(LEXT[sym]); int ds = decode(s, dc); if (ds < 0 || ds >= 30) return false;
            size_t dist = DBASE[ds] + s.bits(DEXT[ds]); if (s.err || dist > out.size()) return false; size_t from = out.size() - dist; for (int i = 0; i < len; i++) out.push_back(out[from + i]); }
        if (s.err) return false;
    }
}
}  // namespace

bool inflateRaw(const uint8_t *src, size_t n, std::vector<uint8_t> &out) {
    BitIn s{src, n}; out.clear(); int last;
    static Huff fl, fd; static bool init = false;
    if (!init) { short l[288]; int i = 0; for (; i < 144; i++) l[i] = 8; for (; i < 256; i++) l[i] = 9; for (; i < 280; i++) l[i] = 7; for (; i < 288; i++) l[i] = 8; construct(fl, l, 288); for (i = 0; i < 30; i++) l[i] = 5; construct(fd, l, 30); init = true; }
    do {
        last = s.bits(1); int type = s.bits(2); if (s.err) return false;
        if (type == 0) {
            s.bb = 0; s.bc = 0; if (s.pos + 4 > n) return false; unsigned len = src[s.pos] | (src[s.pos + 1] << 8), nl = src[s.pos + 2] | (src[s.pos + 3] << 8); s.pos += 4;
            if (len != (~nl & 0xffff) || s.pos + len > n) return false; out.insert(out.end(), src + s.pos, src + s.pos + len); s.pos += len;
        } else if (type == 1) { if (!codes(s, out, fl, fd)) return false; }
        else if (type == 2) {
            int nlen = s.bits(5) + 257, ndist = s.bits(5) + 1, ncode = s.bits(4) + 4; if (s.err || nlen > 286 || ndist > 30) return false;
            static const short ord[19] = {16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15}; short lengths[320]; int idx;
            for (idx = 0; idx < ncode; idx++) lengths[ord[idx]] = (short)s.bits(3); for (; idx < 19; idx++) lengths[ord[idx]] = 0;
            Huff lc; if (construct(lc, lengths, 19) != 0) return false;
            idx = 0; while (idx < nlen + ndist) { int sym = decode(s, lc); if (sym < 0) return false;
                if (sym < 16) lengths[idx++] = (short)sym;
                else { int len = 0, rep; if (sym == 16) { if (idx == 0) return false; len = lengths[idx - 1]; rep = 3 + s.bits(2); } else if (sym == 17) rep = 3 + s.bits(3); else rep = 11 + s.bits(7);
                    if (idx + rep > nlen + ndist) return false; while (rep--) lengths[idx++] = (short)len; } }
            Huff l2, d2; int e1 = construct(l2, lengths, nlen); if (e1 < 0 || (e1 > 0 && nlen - l2.count[0] != 1)) return false; int e2 = construct(d2, lengths + nlen, ndist); if (e2 < 0 || (e2 > 0 && ndist - d2.count[0] != 1)) return false;
            if (!codes(s, out, l2, d2)) return false;
        } else return false;
    } while (!last);
    return true;
}

/* ---------- ZIP ---------- */
namespace {
uint32_t le16(const uint8_t *b, size_t o) { return b[o] | (b[o + 1] << 8); }
uint32_t le32(const uint8_t *b, size_t o) { return b[o] | (b[o + 1] << 8) | (b[o + 2] << 16) | ((uint32_t)b[o + 3] << 24); }
uint32_t be32(const uint8_t *b, size_t o) { return ((uint32_t)b[o] << 24) | (b[o + 1] << 16) | (b[o + 2] << 8) | b[o + 3]; }
struct ZEnt { std::string name; int method; size_t csize, lo; };
bool zipList(const uint8_t *buf, size_t n, std::vector<ZEnt> &out) {
    if (n < 22) return false; long e = -1;
    for (long i = (long)n - 22; i >= (long)std::max<long>(0, (long)n - 65558); i--) if (le32(buf, i) == 0x06054b50) { e = i; break; }
    if (e < 0) return false;
    size_t cnt = le16(buf, e + 10), p = le32(buf, e + 16);
    for (size_t k = 0; k < cnt; k++) {
        if (p + 46 > n || le32(buf, p) != 0x02014b50) return false;
        ZEnt z; z.method = (int)le16(buf, p + 10); z.csize = le32(buf, p + 20); size_t nl = le16(buf, p + 28), el = le16(buf, p + 30), cl = le16(buf, p + 32); z.lo = le32(buf, p + 42);
        if (p + 46 + nl > n) return false; z.name.assign((const char *)buf + p + 46, nl); out.push_back(z); p += 46 + nl + el + cl;
    }
    return true;
}
bool zipData(const uint8_t *buf, size_t n, const ZEnt &z, std::vector<uint8_t> &out) {
    if (z.lo + 30 > n) return false; size_t ln = le16(buf, z.lo + 26), le = le16(buf, z.lo + 28), s = z.lo + 30 + ln + le; if (s + z.csize > n) return false;
    if (z.method == 0) { out.assign(buf + s, buf + s + z.csize); return true; }
    if (z.method == 8) return inflateRaw(buf + s, z.csize, out);
    return false;
}
uint32_t crc32(const uint8_t *d, size_t n) { static uint32_t T[256]; static bool init = false; if (!init) { for (uint32_t i = 0; i < 256; i++) { uint32_t c = i; for (int k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320u ^ (c >> 1) : c >> 1; T[i] = c; } init = true; }
    uint32_t c = 0; for (size_t i = 0; i < n; i++) c = T[(c ^ d[i]) & 255] ^ (c >> 8); return ~c; }   /* Elektron: Startwert 0, Endwert invertiert */
bool lz4(const uint8_t *src, size_t n, std::vector<uint8_t> &out) {
    out.clear(); size_t i = 0;
    while (i < n) { uint8_t t = src[i++]; size_t l = t >> 4; if (l == 15) { int b; do { if (i >= n) return false; b = src[i++]; l += b; } while (b == 255); }
        if (i + l > n) return false; out.insert(out.end(), src + i, src + i + l); i += l; if (i >= n) break;
        if (i + 2 > n) return false; size_t off = src[i] | (src[i + 1] << 8); i += 2; size_t m = t & 15; if (m == 15) { int b; do { if (i >= n) return false; b = src[i++]; m += b; } while (b == 255); } m += 4;
        if (off == 0 || off > out.size()) return false; for (size_t k = 0; k < m; k++) out.push_back(out[out.size() - off]); }
    return true;
}
bool endsWith(const std::string &s, const char *suf) { size_t l = std::strlen(suf); if (s.size() < l) return false; for (size_t i = 0; i < l; i++) if (std::tolower((unsigned char)s[s.size() - l + i]) != std::tolower((unsigned char)suf[i])) return false; return true; }
/* "Payload"-Name aus manifest.json ziehen */
std::string manifestPayload(const std::vector<uint8_t> &m) {
    std::string s(m.begin(), m.end()); size_t p = s.find("\"Payload\""); if (p == std::string::npos) return "";
    p = s.find(':', p); if (p == std::string::npos) return ""; p = s.find('"', p); if (p == std::string::npos) return ""; size_t q = s.find('"', p + 1); if (q == std::string::npos) return ""; return s.substr(p + 1, q - p - 1);
}
}  // namespace

bool loadDn2pst(const uint8_t *data, size_t n, PresetInfo &out, std::string &err) {
    std::vector<ZEnt> ents; if (!zipList(data, n, ents)) { err = "keine ZIP-Datei"; return false; }
    const ZEnt *man = nullptr; for (auto &e : ents) if (endsWith(e.name, "manifest.json")) { man = &e; break; }
    if (!man) { err = "manifest.json fehlt"; return false; }
    std::vector<uint8_t> mj; if (!zipData(data, n, *man, mj)) { err = "manifest nicht lesbar"; return false; }
    std::string pn = manifestPayload(mj); const ZEnt *pe = nullptr;
    for (auto &e : ents) if (!pn.empty() && e.name == pn) pe = &e;
    if (!pe) for (auto &e : ents) if (&e != man && !e.name.empty() && e.name.back() != '/') { pe = &e; break; }
    std::vector<uint8_t> pay; if (!pe || !zipData(data, n, *pe, pay)) { err = "Payload nicht lesbar"; return false; }
    if (pay.size() < 0x23 + 12 || pay[0] != 0xac || pay[1] != 0x11 || pay[2] != 0xd3 || pay[3] != 3) { err = "kein Digitone-II-Preset"; return false; }
    uint32_t cl = be32(pay.data(), 0x1f); if (0x23 + (size_t)cl > pay.size()) { err = "Länge ungültig"; return false; }
    std::vector<uint8_t> img; if (!lz4(pay.data() + 0x23, cl, img)) { err = "LZ4 fehlerhaft"; return false; }
    if (crc32(pay.data() + 0x1f, pay.size() - 12 - 0x1f) != be32(pay.data(), pay.size() - 12)) { err = "CRC stimmt nicht"; return false; }
    bool any = false; for (uint8_t b : img) if (b) { any = true; break; }
    if (!any) { out.empty = true; return true; }
    if (img.size() < 5 + 359 || be32(img.data(), 5) != 0xBEEFBACE) { err = "Preset-Objekt nicht erkannt"; return false; }
    out.rec.assign(img.begin() + 5, img.begin() + 5 + 359);
    out.name.clear(); for (int i = 12; i < 28 && out.rec[i]; i++) out.name += (char)out.rec[i];
    out.machine = out.rec[244]; return true;
}

void loadPresetsFromZip(const uint8_t *data, size_t n, std::vector<PresetInfo> &out, std::vector<std::string> &log, int depth) {
    std::vector<ZEnt> ents; if (!zipList(data, n, ents)) { log.push_back("keine ZIP-Datei"); return; }
    for (auto &e : ents) {
        if (e.name.find("__MACOSX") != std::string::npos || e.name.empty() || e.name.back() == '/') continue;
        std::string base = e.name.substr(e.name.find_last_of('/') == std::string::npos ? 0 : e.name.find_last_of('/') + 1); if (base.compare(0, 2, "._") == 0) continue;
        std::vector<uint8_t> d;
        if (endsWith(base, ".dn2pst")) { if (!zipData(data, n, e, d)) { log.push_back(base + ": nicht lesbar"); continue; } PresetInfo p; std::string er; if (loadDn2pst(d.data(), d.size(), p, er)) { if (!p.empty) out.push_back(p); } else log.push_back(base + ": " + er); }
        else if (endsWith(base, ".zip") && depth < 3) { if (zipData(data, n, e, d)) loadPresetsFromZip(d.data(), d.size(), out, log, depth + 1); }
    }
}

}  // namespace dn2
