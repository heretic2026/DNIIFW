#include "cfvm.h"
#include <cstring>
#include "cfmem.inc"

namespace dn2 {

CFVM::EA CFVM::ea(int m, int r, int sz) {
    switch (m) {
    case 0: return {'d', r, 0, 0};
    case 1: return {'a', r, 0, 0};
    case 2: return {'m', 0, (uint32_t)A[r], 0};
    case 3: { uint32_t a = (uint32_t)A[r]; A[r] += (sz == 1 && r == 7 ? 2 : sz); return {'m', 0, a, 0}; }
    case 4: A[r] -= (sz == 1 && r == 7 ? 2 : sz); return {'m', 0, (uint32_t)A[r], 0};
    case 5: { int32_t d = sx(fetch16(), 2); return {'m', 0, (uint32_t)(A[r] + d), 0}; }
    case 6: return {'m', 0, idx((uint32_t)A[r]), 0};
    case 7:
        switch (r) {
        case 0: return {'m', 0, (uint32_t)sx(fetch16(), 2), 0};
        case 1: return {'m', 0, fetch32(), 0};
        case 2: { uint32_t base = pc; int32_t d = sx(fetch16(), 2); return {'m', 0, base + (uint32_t)d, 0}; }
        case 3: { uint32_t base = pc; return {'m', 0, idx(base), 0}; }
        case 4: { uint32_t v; if (sz == 4) v = fetch32(); else { v = fetch16(); if (sz == 1) v &= 0xff; } return {'i', 0, 0, v}; }
        }
    }
    throw std::runtime_error("EA");
}
uint32_t CFVM::idx(uint32_t base) {
    uint32_t ext = fetch16(); int ri = (ext >> 12) & 7; bool isA = ext & 0x8000, isL = ext & 0x0800; int sc = (ext >> 9) & 3;
    int32_t xx = isA ? A[ri] : D[ri]; if (!isL) xx = sx((uint32_t)xx, 2);
    return base + ((uint32_t)xx << sc) + (uint32_t)sx(ext & 0xff, 1);
}
uint32_t CFVM::get(const EA &e, int sz) {
    switch (e.k) { case 'd': return (uint32_t)D[e.r] & mask(sz); case 'a': return (uint32_t)A[e.r] & mask(sz); case 'm': return rd(e.a, sz); default: return e.v; }
}
void CFVM::set(const EA &e, int sz, uint32_t v) {
    if (e.k == 'd') { if (sz == 4) D[e.r] = (int32_t)v; else { uint32_t m = mask(sz); D[e.r] = (int32_t)(((uint32_t)D[e.r] & ~m) | (v & m)); } }
    else if (e.k == 'a') A[e.r] = sz == 2 ? sx(v, 2) : (int32_t)v;
    else if (e.k == 'm') wr(e.a, sz, v);
    else throw std::runtime_error("Schreiben auf Konstante");
}
uint32_t CFVM::addf(uint32_t s, uint32_t d, int sz, bool withX) {
    uint32_t m = mask(sz), sb = sz == 1 ? 0x80u : sz == 2 ? 0x8000u : 0x80000000u; uint32_t xx = withX ? (uint32_t)x : 0;
    uint32_t r = sz == 4 ? d + s + xx : (d + s + xx) & m;
    uint64_t full = (uint64_t)(d & m) + (uint64_t)(s & m) + xx;
    c = full > m; x = c;
    v = ((~(s ^ d) & (s ^ r)) & sb) ? 1 : 0;
    if (withX) { if ((r & m) != 0) z = 0; n = (r & sb) ? 1 : 0; } else nz(r, sz);
    return r;
}
uint32_t CFVM::subf(uint32_t s, uint32_t d, int sz, bool setX, bool withX) {
    uint32_t m = mask(sz), sb = sz == 1 ? 0x80u : sz == 2 ? 0x8000u : 0x80000000u; uint32_t xx = withX ? (uint32_t)x : 0;
    uint32_t r = sz == 4 ? d - s - xx : (d - s - xx) & m;
    c = ((uint64_t)(s & m) + xx) > (uint64_t)(d & m); if (setX) x = c;
    v = (((s ^ d) & (d ^ r)) & sb) ? 1 : 0;
    if (withX) { if ((r & m) != 0) z = 0; n = (r & sb) ? 1 : 0; } else nz(r, sz);
    return r;
}
bool CFVM::cond(int cc) {
    switch (cc) {
    case 0: return true; case 1: return false; case 2: return !c && !z; case 3: return c || z;
    case 4: return !c; case 5: return c; case 6: return !z; case 7: return z;
    case 8: return !v; case 9: return v; case 10: return !n; case 11: return n;
    case 12: return n == v; case 13: return n != v; case 14: return !z && n == v; default: return z || n != v;
    }
}
uint32_t CFVM::call(uint32_t addr, const std::vector<uint32_t> &args, uint32_t trap, long maxSteps) {
    for (int i = (int)args.size() - 1; i >= 0; i--) push(args[i]);
    push(trap); pc = addr; steps = 0;
    while (pc != trap) {
        auto h = hooks.find(pc);
        if (h != hooks.end()) {
            uint32_t sp = (uint32_t)A[7], ret = r32(sp);
            if (h->second == 1) { uint32_t nn = r32(sp + 4); A[7] += 4; D[0] = (int32_t)heap; heap += ((nn < 4 ? 4 : nn) + 16 + 15) & ~15u; pc = ret; }
            else { A[7] += 4; pc = ret; }
            continue;
        }
        step();
        if (++steps > maxSteps) throw std::runtime_error("zu viele Schritte");
    }
    A[7] += 4 * (int)args.size();
    return (uint32_t)D[0];
}
void CFVM::step() {
    uint32_t at = pc, op = fetch16(); int g = op >> 12; int sz3 = (op >> 6) & 3; int SZ = sz3 == 0 ? 1 : sz3 == 1 ? 2 : 4;
    switch (g) {
    case 0x0: {
        if ((op & 0x0100) && ((op >> 3) & 7) != 1) { uint32_t bit = (uint32_t)D[(op >> 9) & 7]; bitop((op >> 6) & 3, bit, (op >> 3) & 7, op & 7); return; }
        if ((op & 0x0f00) == 0x0800) { uint32_t bit = fetch16() & 0xff; bitop((op >> 6) & 3, bit, (op >> 3) & 7, op & 7); return; }
        int kind = (op >> 9) & 7; uint32_t imm;
        if (SZ == 4) imm = fetch32(); else { imm = fetch16(); if (SZ == 1) imm &= 0xff; }
        EA e = ea((op >> 3) & 7, op & 7, SZ); uint32_t d = get(e, SZ);
        switch (kind) {
        case 0: { uint32_t r = d | imm; logic(r, SZ); set(e, SZ, r); return; }
        case 1: { uint32_t r = d & imm; logic(r, SZ); set(e, SZ, r); return; }
        case 2: { uint32_t r = subf(imm, d, SZ, true); set(e, SZ, r); return; }
        case 3: { uint32_t r = addf(imm, d, SZ, false); set(e, SZ, r); return; }
        case 5: { uint32_t r = d ^ imm; logic(r, SZ); set(e, SZ, r); return; }
        case 6: subf(imm, d, SZ, false); return;
        }
        break;
    }
    case 0x1: case 0x2: case 0x3: {
        int sz = g == 1 ? 1 : g == 3 ? 2 : 4;
        uint32_t s = get(ea((op >> 3) & 7, op & 7, sz), sz);
        int dm = (op >> 6) & 7, dr = (op >> 9) & 7;
        if (dm == 1) { A[dr] = sz == 2 ? sx(s, 2) : (int32_t)s; return; }
        EA d = ea(dm, dr, sz); logic(s, sz); set(d, sz, s); return;
    }
    case 0x4: misc(op, at); return;
    case 0x5: {
        if (sz3 == 3) { int cc = (op >> 8) & 15; EA e = ea((op >> 3) & 7, op & 7, 1); set(e, 1, cond(cc) ? 0xff : 0); return; }
        int q = (op >> 9) & 7; if (q == 0) q = 8;
        EA e = ea((op >> 3) & 7, op & 7, SZ);
        if (e.k == 'a') { A[e.r] = (op & 0x0100) ? A[e.r] - q : A[e.r] + q; return; }
        uint32_t d = get(e, SZ);
        uint32_t r = (op & 0x0100) ? subf((uint32_t)q, d, SZ, true) : addf((uint32_t)q, d, SZ, false);
        set(e, SZ, r); return;
    }
    case 0x6: {
        int cc = (op >> 8) & 15; int32_t disp = op & 0xff; uint32_t base = pc;
        if (disp == 0) disp = sx(fetch16(), 2); else if (disp == 0xff) disp = (int32_t)fetch32(); else disp = sx((uint32_t)disp, 1);
        uint32_t tgt = base + (uint32_t)disp;
        if (cc == 1) { push(pc); pc = tgt; return; }
        if (cond(cc)) pc = tgt;
        return;
    }
    case 0x7: {
        int r = (op >> 9) & 7;
        if (!(op & 0x0100)) { int32_t vv = sx(op & 0xff, 1); D[r] = vv; logic((uint32_t)vv, 4); return; }
        bool isZ = op & 0x80; int sz = (op & 0x40) ? 2 : 1;
        uint32_t s = get(ea((op >> 3) & 7, op & 7, sz), sz);
        int32_t vv = isZ ? (int32_t)s : sx(s, sz); D[r] = vv; logic((uint32_t)vv, 4); return;
    }
    case 0x8: case 0xc: case 0xb: case 0x9: case 0xd: arith(op, g); return;
    case 0xe: shift(op); return;
    }
    throw std::runtime_error("Befehl");
}
void CFVM::bitop(int t, uint32_t bit, int m, int r) {
    EA e = ea(m, r, 1); bool isD = e.k == 'd'; int sz = isD ? 4 : 1; bit &= isD ? 31 : 7;
    uint32_t vv = get(e, sz); z = ((vv >> bit) & 1) ? 0 : 1;
    if (t == 0) return;
    uint32_t nv = t == 1 ? (vv ^ (1u << bit)) : t == 2 ? (vv & ~(1u << bit)) : (vv | (1u << bit));
    set(e, sz, nv);
}
void CFVM::misc(uint32_t op, uint32_t at) {
    (void)at;
    if (op == 0x4e75) { pc = pop(); return; }
    if (op == 0x4e71) return;
    if ((op & 0xfff8) == 0x4e50) { int r = op & 7; int32_t d = sx(fetch16(), 2); push((uint32_t)A[r]); A[r] = A[7]; A[7] += d; return; }
    if ((op & 0xfff8) == 0x4e58) { int r = op & 7; A[7] = A[r]; A[r] = (int32_t)pop(); return; }
    if ((op & 0xffc0) == 0x4e80) { EA e = ea((op >> 3) & 7, op & 7, 4); push(pc); pc = e.a; return; }
    if ((op & 0xffc0) == 0x4ec0) { EA e = ea((op >> 3) & 7, op & 7, 4); pc = e.a; return; }
    if ((op & 0xf1c0) == 0x41c0) { EA e = ea((op >> 3) & 7, op & 7, 4); A[(op >> 9) & 7] = (int32_t)e.a; return; }
    if ((op & 0xfff8) == 0x4840) { int r = op & 7; uint32_t vv = (uint32_t)D[r]; uint32_t s = (vv >> 16) | (vv << 16); D[r] = (int32_t)s; logic(s, 4); return; }
    if ((op & 0xffc0) == 0x4840) { EA e = ea((op >> 3) & 7, op & 7, 4); push(e.a); return; }
    if ((op & 0xfff8) == 0x4880) { int r = op & 7; uint32_t vv = (uint32_t)sx((uint32_t)D[r] & 0xff, 1) & 0xffff; D[r] = (int32_t)(((uint32_t)D[r] & ~0xffffu) | vv); logic(vv, 2); return; }
    if ((op & 0xfff8) == 0x48c0) { int r = op & 7; int32_t vv = sx((uint32_t)D[r], 2); D[r] = vv; logic((uint32_t)vv, 4); return; }
    if ((op & 0xfff8) == 0x49c0) { int r = op & 7; int32_t vv = sx((uint32_t)D[r], 1); D[r] = vv; logic((uint32_t)vv, 4); return; }
    if ((op & 0xfb80) == 0x4880) {
        bool toReg = op & 0x0400; uint32_t msk = fetch16(); EA e = ea((op >> 3) & 7, op & 7, 4); uint32_t a = e.a;
        for (int i = 0; i < 16; i++) if (msk & (1u << i)) {
            if (toReg) { uint32_t vv = r32(a); if (i < 8) D[i] = (int32_t)vv; else A[i - 8] = (int32_t)vv; }
            else w32(a, i < 8 ? (uint32_t)D[i] : (uint32_t)A[i - 8]);
            a += 4;
        }
        return;
    }
    static const int SZT[3] = {1, 2, 4};
    if ((op & 0xff00) == 0x4200) { int sz = SZT[((op >> 6) & 3) % 3]; EA e = ea((op >> 3) & 7, op & 7, sz); set(e, sz, 0); n = 0; z = 1; v = 0; c = 0; return; }
    if ((op & 0xffc0) == 0x44c0) { uint32_t vv = get(ea((op >> 3) & 7, op & 7, 2), 2); c = vv & 1; v = (vv >> 1) & 1; z = (vv >> 2) & 1; n = (vv >> 3) & 1; x = (vv >> 4) & 1; return; }
    if ((op & 0xff00) == 0x4400) { int sz = SZT[((op >> 6) & 3) % 3]; EA e = ea((op >> 3) & 7, op & 7, sz); uint32_t r = subf(get(e, sz), 0, sz, true); set(e, sz, r); return; }
    if ((op & 0xff00) == 0x4000) { int sz = SZT[((op >> 6) & 3) % 3]; EA e = ea((op >> 3) & 7, op & 7, sz); uint32_t r = subf(get(e, sz), 0, sz, true, true); set(e, sz, r); return; }
    if ((op & 0xff00) == 0x4600) { int sz = SZT[((op >> 6) & 3) % 3]; EA e = ea((op >> 3) & 7, op & 7, sz); uint32_t r = ~get(e, sz); logic(r, sz); set(e, sz, r); return; }
    if ((op & 0xff00) == 0x4a00 && ((op >> 6) & 3) != 3) { int sz = SZT[(op >> 6) & 3]; logic(get(ea((op >> 3) & 7, op & 7, sz), sz), sz); return; }
    if ((op & 0xffc0) == 0x4c00) {
        uint32_t ext = fetch16(); uint32_t s = get(ea((op >> 3) & 7, op & 7, 4), 4); int r = (ext >> 12) & 7;
        uint32_t res = (uint32_t)D[r] * s; D[r] = (int32_t)res; logic(res, 4); return;
    }
    if ((op & 0xffc0) == 0x4c40) {
        uint32_t ext = fetch16(); uint32_t s = get(ea((op >> 3) & 7, op & 7, 4), 4); int q = (ext >> 12) & 7, rr = ext & 7; bool sg = ext & 0x0800;
        if ((int32_t)s == 0) throw std::runtime_error("Division durch 0");
        int32_t res;
        if (sg) { int32_t a = D[q], b = (int32_t)s; if (rr == q && a == INT32_MIN && b == -1) { v = 1; return; } res = rr == q ? a / b : a % b; }
        else { uint32_t a = (uint32_t)D[q], b = s; res = (int32_t)(rr == q ? a / b : a % b); }
        D[rr] = res; logic((uint32_t)res, 4); return;
    }
    throw std::runtime_error("Befehl misc");
}
void CFVM::arith(uint32_t op, int g) {
    static const int SZT[4] = {1, 2, 4, 4};
    int rg = (op >> 9) & 7, om = (op >> 6) & 7, m = (op >> 3) & 7, r = op & 7;
    if (g == 0x9 || g == 0xd) {
        bool isAdd = g == 0xd;
        if (om == 3 || om == 7) { int sz = om == 3 ? 2 : 4; uint32_t s = get(ea(m, r, sz), sz); if (sz == 2) s = (uint32_t)sx(s, 2); A[rg] = (int32_t)(isAdd ? (uint32_t)A[rg] + s : (uint32_t)A[rg] - s); return; }
        int sz = SZT[om & 3];
        if (om >= 4 && (m == 0 || m == 1)) {
            if (m == 1) throw std::runtime_error("ADDX -(A)");
            uint32_t s = (uint32_t)D[r] & mask(sz), d = (uint32_t)D[rg] & mask(sz);
            uint32_t res = isAdd ? addf(s, d, sz, true) : subf(s, d, sz, true, true);
            set({'d', rg, 0, 0}, sz, res); return;
        }
        if (om < 4) { uint32_t s = get(ea(m, r, sz), sz), d = (uint32_t)D[rg] & mask(sz); uint32_t res = isAdd ? addf(s, d, sz, false) : subf(s, d, sz, true); set({'d', rg, 0, 0}, sz, res); return; }
        EA e = ea(m, r, sz); uint32_t d = get(e, sz), s = (uint32_t)D[rg] & mask(sz); uint32_t res = isAdd ? addf(s, d, sz, false) : subf(s, d, sz, true); set(e, sz, res); return;
    }
    if (g == 0xb) {
        if (om == 3 || om == 7) { int sz = om == 3 ? 2 : 4; uint32_t s = get(ea(m, r, sz), sz); if (sz == 2) s = (uint32_t)sx(s, 2); subf(s, (uint32_t)A[rg], 4, false); return; }
        int sz = SZT[om & 3];
        if (om < 4) { uint32_t s = get(ea(m, r, sz), sz); subf(s, (uint32_t)D[rg] & mask(sz), sz, false); return; }
        EA e = ea(m, r, sz); uint32_t res = (get(e, sz) ^ (uint32_t)D[rg]) & mask(sz); logic(res, sz); set(e, sz, res); return;
    }
    if (om == 3 || om == 7) {
        if (g == 0xc) { uint32_t s = get(ea(m, r, 2), 2); int32_t res = om == 7 ? sx((uint32_t)D[rg], 2) * sx(s, 2) : (int32_t)(((uint32_t)D[rg] & 0xffff) * (s & 0xffff)); D[rg] = res; logic((uint32_t)res, 4); return; }
        throw std::runtime_error("DIV.W");
    }
    int sz = SZT[om & 3];
    auto fn = [&](uint32_t a, uint32_t b) { return g == 0x8 ? (a | b) : (a & b); };
    if (om < 4) { uint32_t s = get(ea(m, r, sz), sz); uint32_t res = fn((uint32_t)D[rg] & mask(sz), s); logic(res, sz); set({'d', rg, 0, 0}, sz, res); return; }
    EA e = ea(m, r, sz); uint32_t res = fn(get(e, sz), (uint32_t)D[rg] & mask(sz)); logic(res, sz); set(e, sz, res);
}
void CFVM::shift(uint32_t op) {
    static const int SZT[4] = {1, 2, 4, 4};
    int cr = (op >> 9) & 7; bool left = op & 0x0100; int sz = SZT[(op >> 6) & 3]; bool ir = op & 0x20; int t = (op >> 3) & 3, r = op & 7;
    if (((op >> 6) & 3) == 3) throw std::runtime_error("Speicher-Schiebebefehl");
    int cnt = ir ? ((uint32_t)D[cr] & 63) : (cr == 0 ? 8 : cr);
    int bits = sz * 8; uint32_t m = mask(sz); uint32_t vv = (uint32_t)D[r] & m;
    if (cnt == 0) { c = 0; v = 0; nz(vv, sz); return; }
    uint32_t res; int cc = 0, ov = 0;
    if (t != 0 && t != 1) throw std::runtime_error("Rotation");
    if (left) {
        if (cnt > bits) { res = 0; cc = 0; } else { cc = (vv >> (bits - cnt)) & 1; res = cnt >= 32 ? 0 : (vv << cnt) & m; }
        if (t == 0) { if (cnt >= bits) ov = vv != 0; else { uint32_t top = vv >> (bits - 1 - cnt); uint32_t all = cnt + 1 >= 32 ? 0xffffffffu : (1u << (cnt + 1)) - 1; uint32_t tt = top & all; ov = (tt == 0 || tt == all) ? 0 : 1; } }
    } else if (t == 0) {
        int32_t sv = sx(vv, sz);
        if (cnt >= bits) { res = sv < 0 ? m : 0; cc = sv < 0; } else { cc = (sv >> (cnt - 1)) & 1; res = (uint32_t)(sv >> cnt) & m; }
    } else {
        if (cnt > bits) { res = 0; cc = 0; } else if (cnt == bits) { res = 0; cc = (vv >> (bits - 1)) & 1; } else { cc = (vv >> (cnt - 1)) & 1; res = vv >> cnt; }
    }
    c = cc; x = cc; v = ov; nz(res, sz);
    set({'d', r, 0, 0}, sz, res);
}

/* ---------- Firmware-Grafiken ---------- */
struct WidAddr { const char *name; uint32_t addr; };
static const WidAddr WIDS[] = {{"adsr", 0x400654ac}, {"ahd", 0x40065766}, {"bw", 0x400665dc}, {"fmm", 0x4006604e}, {"flp", 0x40065d9e},
                               {"fcomb", 0x4006626a}, {"detmix", 0x40016dbc}, {"wav", 0x40016cee}, {"env", 0x40017854}, {"lfo", 0x4010df62}};
static const uint32_t SCR = 0x61000000, FB = 0x61001000, THIS = 0x61002000;

FwWidgets::FwWidgets() {
    size_t o = 0, N = sizeof(CFMEM);
    auto u32 = [&](size_t p) { return ((uint32_t)CFMEM[p] << 24) | ((uint32_t)CFMEM[p + 1] << 16) | ((uint32_t)CFMEM[p + 2] << 8) | CFMEM[p + 3]; };
    while (o + 8 <= N) { uint32_t a = u32(o), n = u32(o + 4); vm.load(a, CFMEM + o + 8, n); o += 8 + n; }
    vm.w32(SCR, 0x402069c4); vm.w32(SCR + 4, 128); vm.w32(SCR + 8, 64); vm.w32(SCR + 12, 2); vm.w32(SCR + 16, FB); vm.w32(SCR + 20, 0); vm.w32(SCR + 24, 0);
    for (uint32_t i = 0; i < 0x400; i++) vm.w8(THIS + i, 0);
    for (uint32_t a : {0x40120544u, 0x4012054au, 0x401202c8u}) vm.hooks[a] = 1;
    for (uint32_t a : {0x40120550u, 0x40120556u, 0x401204ceu}) vm.hooks[a] = 2;
}
bool FwWidgets::render(const char *name, const std::vector<int> &args) {
    uint32_t addr = 0; for (const WidAddr &w : WIDS) if (!std::strcmp(w.name, name)) addr = w.addr;
    ok = false; std::memset(fb, 0, sizeof fb); if (!addr) return false;
    for (uint32_t i = 0; i < 1024; i++) vm.w8(FB + i, 0);
    vm.A[7] = 0x70080000; vm.heap = vm.heapBase;
    std::vector<uint32_t> a = {THIS, SCR}; for (int v : args) a.push_back((uint32_t)v);
    try { vm.call(addr, a); } catch (const std::exception &) { return false; }
    for (uint32_t i = 0; i < 1024; i++) fb[i] = vm.r8(FB + i);
    ok = true; return true;
}
bool FwWidgets::pix(int x, int y) const {
    if (!ok || x < 0 || y < 0 || x >= 128 || y >= 64) return false;
    int yy = 63 - y, t = yy & 31;
    return (fb[(x * 2 + (yy >> 5)) * 4 + (t >> 3)] >> (7 - (t & 7))) & 1;
}

}  // namespace dn2
