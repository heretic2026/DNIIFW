/* Kleine ColdFire-VM (ISA_C, Teilmenge) zum Ausführen der Zeichenfunktionen der Digitone-II-Firmware (OS 1.12):
 * Hüllkurven, Filter-/Wave-Grafiken usw. Port von cfvm.js; geprüft gegen Emulator-Vektoren. Privat; Code von Elektron. */
#pragma once
#include <cstdint>
#include <functional>
#include <stdexcept>
#include <unordered_map>
#include <vector>
#include <array>

namespace dn2 {

class CFVM {
public:
    CFVM() { reset(); }
    void reset() { for (auto &d : D) d = 0; for (auto &a : A) a = 0; pc = 0; n = z = v = c = x = 0; steps = 0; pages.clear(); }
    void load(uint32_t addr, const uint8_t *b, size_t len) { for (size_t i = 0; i < len; i++) w8(addr + (uint32_t)i, b[i]); }
    uint32_t call(uint32_t addr, const std::vector<uint32_t> &args, uint32_t trap = 0x7f000000, long maxSteps = 5000000);
    uint8_t r8(uint32_t a) const { auto it = pages.find(a >> 12); return it == pages.end() ? 0 : it->second[a & 4095]; }
    void w8(uint32_t a, uint8_t v) { pg(a)[a & 4095] = v; }
    void w32(uint32_t a, uint32_t v) { w8(a, v >> 24); w8(a + 1, v >> 16); w8(a + 2, v >> 8); w8(a + 3, v); }
    uint32_t r32(uint32_t a) const { return ((uint32_t)r8(a) << 24) | ((uint32_t)r8(a + 1) << 16) | ((uint32_t)r8(a + 2) << 8) | r8(a + 3); }
    uint8_t *page(uint32_t a) { return pg(a).data(); }
    int32_t A[8]; int32_t D[8];
    uint32_t heap = 0x62000000, heapBase = 0x62000000;
    std::unordered_map<uint32_t, int> hooks;     /* 1 = malloc, 2 = free */
private:
    struct EA { char k; int r; uint32_t a, v; };
    std::unordered_map<uint32_t, std::array<uint8_t, 4096>> pages;
    uint32_t pc; int n, z, v, c, x; long steps;
    std::array<uint8_t, 4096> &pg(uint32_t a) { auto it = pages.find(a >> 12); if (it == pages.end()) { it = pages.emplace(a >> 12, std::array<uint8_t, 4096>{}).first; } return it->second; }
    uint16_t r16(uint32_t a) const { return (uint16_t)((r8(a) << 8) | r8(a + 1)); }
    void w16(uint32_t a, uint32_t v) { w8(a, v >> 8); w8(a + 1, v); }
    uint32_t rd(uint32_t a, int sz) const { return sz == 1 ? r8(a) : sz == 2 ? r16(a) : r32(a); }
    void wr(uint32_t a, int sz, uint32_t v) { if (sz == 1) w8(a, v); else if (sz == 2) w16(a, v); else w32(a, v); }
    uint32_t fetch16() { uint32_t v = r16(pc); pc += 2; return v; }
    uint32_t fetch32() { uint32_t v = r32(pc); pc += 4; return v; }
    void push(uint32_t v) { A[7] -= 4; w32((uint32_t)A[7], v); }
    uint32_t pop() { uint32_t v = r32((uint32_t)A[7]); A[7] += 4; return v; }
    static int32_t sx(uint32_t v, int sz) { return sz == 1 ? (int32_t)(int8_t)v : sz == 2 ? (int32_t)(int16_t)v : (int32_t)v; }
    static uint32_t mask(int sz) { return sz == 1 ? 0xffu : sz == 2 ? 0xffffu : 0xffffffffu; }
    EA ea(int m, int r, int sz);
    uint32_t idx(uint32_t base);
    uint32_t get(const EA &e, int sz);
    void set(const EA &e, int sz, uint32_t v);
    void nz(uint32_t v, int sz) { int32_t s = sx(v, sz); n = s < 0; z = s == 0; }
    void logic(uint32_t v, int sz) { nz(v, sz); this->v = 0; c = 0; }
    uint32_t addf(uint32_t s, uint32_t d, int sz, bool withX);
    uint32_t subf(uint32_t s, uint32_t d, int sz, bool setX, bool withX = false);
    bool cond(int cc);
    void step(); void bitop(int t, uint32_t bit, int m, int r); void misc(uint32_t op, uint32_t at); void arith(uint32_t op, int g); void shift(uint32_t op);
};

/* Firmware-Grafikfunktionen (Hüllkurven usw.) auf einem 128x64-Bild */
class FwWidgets {
public:
    FwWidgets();
    /* name: "adsr","ahd","bw","fmm","flp","fcomb","detmix","wav","env","lfo"; liefert false bei Fehler */
    bool render(const char *name, const std::vector<int> &args);
    bool pix(int x, int y) const;     /* Bildpunkt des letzten Aufrufs */
private:
    CFVM vm; uint8_t fb[1024] = {}; bool ok = false;
};

}  // namespace dn2
