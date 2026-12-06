/* Kleine ColdFire-VM (ISA_C, Teilmenge) für die Zeichenfunktionen der Digitone-II-Firmware (OS 1.12).
   Führt Original-Code aus eingebetteten Speicherblöcken aus; Schreiben geht in nachträglich angelegte Seiten. */
class CFVM {
  constructor() {
    this.pages = new Map(); this.D = new Int32Array(8); this.A = new Int32Array(8);
    this.pc = 0; this.x = 0; this.n = 0; this.z = 0; this.v = 0; this.c = 0;
    this.hooks = new Map(); this.miss = new Set(); this.steps = 0;
  }
  load(addr, bytes) { for (let i = 0; i < bytes.length; i++) this.w8(addr + i, bytes[i]); }
  pg(a) { const k = a >>> 12; let p = this.pages.get(k); if (!p) { p = new Uint8Array(4096); this.pages.set(k, p); } return p; }
  r8(a) { a >>>= 0; const p = this.pages.get(a >>> 12); if (!p) { this.miss.add(a >>> 6 << 6); return 0; } return p[a & 4095]; }
  r16(a) { return (this.r8(a) << 8) | this.r8(a + 1); }
  r32(a) { return ((this.r8(a) << 24) | (this.r8(a + 1) << 16) | (this.r8(a + 2) << 8) | this.r8(a + 3)) >>> 0; }
  w8(a, v) { a >>>= 0; this.pg(a)[a & 4095] = v & 255; }
  w16(a, v) { this.w8(a, v >> 8); this.w8(a + 1, v); }
  w32(a, v) { this.w8(a, v >>> 24); this.w8(a + 1, v >>> 16); this.w8(a + 2, v >>> 8); this.w8(a + 3, v); }
  rd(a, sz) { return sz === 1 ? this.r8(a) : sz === 2 ? this.r16(a) : this.r32(a); }
  wr(a, sz, v) { if (sz === 1) this.w8(a, v); else if (sz === 2) this.w16(a, v); else this.w32(a, v); }
  fetch16() { const v = this.r16(this.pc); this.pc = (this.pc + 2) >>> 0; return v; }
  fetch32() { const v = this.r32(this.pc); this.pc = (this.pc + 4) >>> 0; return v; }
  push(v) { this.A[7] = (this.A[7] - 4) | 0; this.w32(this.A[7], v); }
  pop() { const v = this.r32(this.A[7]); this.A[7] = (this.A[7] + 4) | 0; return v; }
  static sx(v, sz) { return sz === 1 ? (v << 24) >> 24 : sz === 2 ? (v << 16) >> 16 : v | 0; }
  static mask(sz) { return sz === 1 ? 0xff : sz === 2 ? 0xffff : 0xffffffff; }
  /* Effektive Adresse: liefert {k:'d'|'a'|'m'|'i', r, a, v} */
  ea(m, r, sz) {
    switch (m) {
      case 0: return { k: 'd', r };
      case 1: return { k: 'a', r };
      case 2: return { k: 'm', a: this.A[r] >>> 0 };
      case 3: { const a = this.A[r] >>> 0; this.A[r] = (this.A[r] + (sz === 1 && r === 7 ? 2 : sz)) | 0; return { k: 'm', a }; }
      case 4: { this.A[r] = (this.A[r] - (sz === 1 && r === 7 ? 2 : sz)) | 0; return { k: 'm', a: this.A[r] >>> 0 }; }
      case 5: { const d = CFVM.sx(this.fetch16(), 2); return { k: 'm', a: (this.A[r] + d) >>> 0 }; }
      case 6: return { k: 'm', a: this.idx(this.A[r]) };
      case 7:
        switch (r) {
          case 0: return { k: 'm', a: CFVM.sx(this.fetch16(), 2) >>> 0 };
          case 1: return { k: 'm', a: this.fetch32() };
          case 2: { const base = this.pc; const d = CFVM.sx(this.fetch16(), 2); return { k: 'm', a: (base + d) >>> 0 }; }
          case 3: { const base = this.pc; return { k: 'm', a: this.idx(base) }; }
          case 4: { let v; if (sz === 4) v = this.fetch32(); else { v = this.fetch16(); if (sz === 1) v &= 0xff; } return { k: 'i', v }; }
        }
    }
    throw new Error('EA ' + m + '/' + r + ' bei ' + (this.pc >>> 0).toString(16));
  }
  idx(base) {
    const ext = this.fetch16(); const ri = (ext >> 12) & 7, isA = ext & 0x8000, isL = ext & 0x0800, sc = (ext >> 9) & 3;
    let x = isA ? this.A[ri] : this.D[ri]; if (!isL) x = CFVM.sx(x, 2);
    return (base + (x << sc) + CFVM.sx(ext & 0xff, 1)) >>> 0;
  }
  get(e, sz) {
    switch (e.k) {
      case 'd': return this.D[e.r] & CFVM.mask(sz);
      case 'a': return this.A[e.r] & CFVM.mask(sz);
      case 'm': return this.rd(e.a, sz);
      case 'i': return e.v >>> 0;
    }
  }
  set(e, sz, v) {
    if (e.k === 'd') { if (sz === 4) this.D[e.r] = v; else { const m = CFVM.mask(sz); this.D[e.r] = (this.D[e.r] & ~m) | (v & m); } }
    else if (e.k === 'a') this.A[e.r] = sz === 2 ? CFVM.sx(v, 2) : v;
    else if (e.k === 'm') this.wr(e.a, sz, v);
    else throw new Error('Schreiben auf Konstante');
  }
  nz(v, sz) { v = CFVM.sx(v, sz); this.n = v < 0 ? 1 : 0; this.z = v === 0 ? 1 : 0; }
  logic(v, sz) { this.nz(v, sz); this.v = 0; this.c = 0; }
  addf(s, d, sz, withX) {   /* d + s (+X) */
    const m = CFVM.mask(sz), sb = sz === 1 ? 0x80 : sz === 2 ? 0x8000 : 0x80000000;
    s >>>= 0; d >>>= 0; const x = withX ? this.x : 0;
    const r = sz === 4 ? ((d + s + x) >>> 0) : ((d + s + x) & m);
    const full = ((d & m) >>> 0) + ((s & m) >>> 0) + x;
    this.c = full > m ? 1 : 0; this.x = this.c;
    this.v = ((~(s ^ d) & (s ^ r)) & sb) ? 1 : 0;
    if (withX) { if ((r & m) !== 0) this.z = 0; this.n = (r & sb) ? 1 : 0; } else this.nz(r, sz);
    return r;
  }
  subf(s, d, sz, setX, withX) {   /* d - s (-X) */
    const m = CFVM.mask(sz), sb = sz === 1 ? 0x80 : sz === 2 ? 0x8000 : 0x80000000;
    s >>>= 0; d >>>= 0; const x = withX ? this.x : 0;
    const r = sz === 4 ? ((d - s - x) >>> 0) : ((d - s - x) & m);
    this.c = (((s & m) >>> 0) + x) > ((d & m) >>> 0) ? 1 : 0; if (setX) this.x = this.c;
    this.v = (((s ^ d) & (d ^ r)) & sb) ? 1 : 0;
    if (withX) { if ((r & m) !== 0) this.z = 0; this.n = (r & sb) ? 1 : 0; } else this.nz(r, sz);
    return r;
  }
  cond(cc) {
    const { n, z, v, c } = this;
    switch (cc) {
      case 0: return true; case 1: return false; case 2: return !c && !z; case 3: return c || z;
      case 4: return !c; case 5: return !!c; case 6: return !z; case 7: return !!z;
      case 8: return !v; case 9: return !!v; case 10: return !n; case 11: return !!n;
      case 12: return n === v; case 13: return n !== v; case 14: return !z && n === v; case 15: return !!z || n !== v;
    }
  }
  call(addr, args, trap = 0x7f000000, maxSteps = 5e6) {
    for (let i = args.length - 1; i >= 0; i--) this.push(args[i] >>> 0);
    this.push(trap); this.pc = addr >>> 0; this.steps = 0;
    while (this.pc !== trap) {
      const h = this.hooks.get(this.pc);
      if (h) { h(this); continue; }
      this.step();
      if (++this.steps > maxSteps) throw new Error('zu viele Schritte bei ' + this.pc.toString(16));
    }
    this.A[7] = (this.A[7] + 4 * args.length) | 0;
    return this.D[0];
  }
  ret() { this.pc = this.pop(); }
  step() {
    const at = this.pc, op = this.fetch16(), g = op >>> 12;
    const sz3 = (op >> 6) & 3, SZ = [1, 2, 4][sz3];
    switch (g) {
      case 0x0: {
        if ((op & 0x0100) && ((op >> 3) & 7) !== 1) {          // Bit-Befehl dynamisch
          const bit = this.D[(op >> 9) & 7]; return this.bitop((op >> 6) & 3, bit, (op >> 3) & 7, op & 7);
        }
        if ((op & 0x0f00) === 0x0800) { const bit = this.fetch16() & 0xff; return this.bitop((op >> 6) & 3, bit, (op >> 3) & 7, op & 7); }
        const kind = (op >> 9) & 7; let imm;
        if (SZ === 4) imm = this.fetch32(); else { imm = this.fetch16(); if (SZ === 1) imm &= 0xff; }
        const e = this.ea((op >> 3) & 7, op & 7, SZ), d = this.get(e, SZ);
        switch (kind) {
          case 0: { const r = (d | imm) >>> 0; this.logic(r, SZ); this.set(e, SZ, r); return; }
          case 1: { const r = (d & imm) >>> 0; this.logic(r, SZ); this.set(e, SZ, r); return; }
          case 2: { const r = this.subf(imm, d, SZ, true); this.set(e, SZ, r); return; }
          case 3: { const r = this.addf(imm, d, SZ); this.set(e, SZ, r); return; }
          case 5: { const r = (d ^ imm) >>> 0; this.logic(r, SZ); this.set(e, SZ, r); return; }
          case 6: { this.subf(imm, d, SZ, false); return; }
        }
        break;
      }
      case 0x1: case 0x2: case 0x3: {
        const sz = g === 1 ? 1 : g === 3 ? 2 : 4;
        const s = this.get(this.ea((op >> 3) & 7, op & 7, sz), sz);
        const dm = (op >> 6) & 7, dr = (op >> 9) & 7;
        if (dm === 1) { this.A[dr] = sz === 2 ? CFVM.sx(s, 2) : s | 0; return; }
        const d = this.ea(dm, dr, sz); this.logic(s, sz); this.set(d, sz, s); return;
      }
      case 0x4: return this.misc(op, at);
      case 0x5: {
        if (sz3 === 3) { const cc = (op >> 8) & 15; const e = this.ea((op >> 3) & 7, op & 7, 1); this.set(e, 1, this.cond(cc) ? 0xff : 0); return; }
        let q = (op >> 9) & 7; if (q === 0) q = 8;
        const e = this.ea((op >> 3) & 7, op & 7, SZ);
        if (e.k === 'a') { this.A[e.r] = (op & 0x0100) ? (this.A[e.r] - q) | 0 : (this.A[e.r] + q) | 0; return; }
        const d = this.get(e, SZ);
        const r = (op & 0x0100) ? this.subf(q, d, SZ, true) : this.addf(q, d, SZ);
        this.set(e, SZ, r); return;
      }
      case 0x6: {
        const cc = (op >> 8) & 15; let disp = op & 0xff; const base = this.pc;
        if (disp === 0) disp = CFVM.sx(this.fetch16(), 2); else if (disp === 0xff) disp = this.fetch32() | 0; else disp = CFVM.sx(disp, 1);
        const tgt = (base + disp) >>> 0;
        if (cc === 1) { this.push(this.pc); this.pc = tgt; return; }
        if (this.cond(cc)) this.pc = tgt; return;
      }
      case 0x7: {
        const r = (op >> 9) & 7;
        if (!(op & 0x0100)) { const v = CFVM.sx(op & 0xff, 1); this.D[r] = v; this.logic(v, 4); return; }
        const isZ = op & 0x80, sz = (op & 0x40) ? 2 : 1;
        const s = this.get(this.ea((op >> 3) & 7, op & 7, sz), sz);
        const v = isZ ? s : CFVM.sx(s, sz); this.D[r] = v; this.logic(v, 4); return;
      }
      case 0x8: case 0xc: case 0xb: case 0x9: case 0xd: return this.arith(op, g);
      case 0xe: return this.shift(op);
    }
    throw new Error('Befehl ' + op.toString(16) + ' bei ' + at.toString(16));
  }
  bitop(t, bit, m, r) {
    const e = this.ea(m, r, 1); const isD = e.k === 'd'; const sz = isD ? 4 : 1; bit &= isD ? 31 : 7;
    const v = this.get(e, sz) >>> 0; this.z = ((v >>> bit) & 1) ? 0 : 1;
    if (t === 0) return;
    let nv = t === 1 ? (v ^ (1 << bit)) : t === 2 ? (v & ~(1 << bit)) : (v | (1 << bit));
    this.set(e, sz, nv >>> 0);
  }
  misc(op, at) {
    if (op === 0x4e75) { this.ret(); return; }
    if (op === 0x4e71) return;
    if ((op & 0xfff8) === 0x4e50) { const r = op & 7, d = CFVM.sx(this.fetch16(), 2); this.push(this.A[r]); this.A[r] = this.A[7]; this.A[7] = (this.A[7] + d) | 0; return; }
    if ((op & 0xfff8) === 0x4e58) { const r = op & 7; this.A[7] = this.A[r]; this.A[r] = this.pop() | 0; return; }
    if ((op & 0xffc0) === 0x4e80) { const e = this.ea((op >> 3) & 7, op & 7, 4); this.push(this.pc); this.pc = e.a; return; }
    if ((op & 0xffc0) === 0x4ec0) { const e = this.ea((op >> 3) & 7, op & 7, 4); this.pc = e.a; return; }
    if ((op & 0xf1c0) === 0x41c0) { const e = this.ea((op >> 3) & 7, op & 7, 4); this.A[(op >> 9) & 7] = e.a | 0; return; }
    if ((op & 0xfff8) === 0x4840) { const r = op & 7, v = this.D[r] >>> 0; const s = ((v >>> 16) | (v << 16)) | 0; this.D[r] = s; this.logic(s, 4); return; }
    if ((op & 0xffc0) === 0x4840) { const e = this.ea((op >> 3) & 7, op & 7, 4); this.push(e.a); return; }
    if ((op & 0xfff8) === 0x4880) { const r = op & 7; const v = CFVM.sx(this.D[r] & 0xff, 1) & 0xffff; this.D[r] = (this.D[r] & ~0xffff) | v; this.logic(v, 2); return; }
    if ((op & 0xfff8) === 0x48c0) { const r = op & 7; const v = CFVM.sx(this.D[r], 2); this.D[r] = v; this.logic(v, 4); return; }
    if ((op & 0xfff8) === 0x49c0) { const r = op & 7; const v = CFVM.sx(this.D[r], 1); this.D[r] = v; this.logic(v, 4); return; }
    if ((op & 0xfb80) === 0x4880) {        // MOVEM.L (An)/d16(An)
      const toReg = op & 0x0400, msk = this.fetch16(); const e = this.ea((op >> 3) & 7, op & 7, 4); let a = e.a;
      for (let i = 0; i < 16; i++) if (msk & (1 << i)) {
        if (toReg) { const v = this.r32(a); if (i < 8) this.D[i] = v; else this.A[i - 8] = v; }
        else this.w32(a, i < 8 ? this.D[i] : this.A[i - 8]);
        a += 4;
      }
      return;
    }
    if ((op & 0xff00) === 0x4200) { const sz = [1, 2, 4][(op >> 6) & 3]; const e = this.ea((op >> 3) & 7, op & 7, sz); this.set(e, sz, 0); this.n = 0; this.z = 1; this.v = 0; this.c = 0; return; }
    if ((op & 0xffc0) === 0x44c0) { const v = this.get(this.ea((op >> 3) & 7, op & 7, 2), 2); this.c = v & 1; this.v = (v >> 1) & 1; this.z = (v >> 2) & 1; this.n = (v >> 3) & 1; this.x = (v >> 4) & 1; return; }
    if ((op & 0xff00) === 0x4400) { const sz = [1, 2, 4][(op >> 6) & 3]; const e = this.ea((op >> 3) & 7, op & 7, sz); const r = this.subf(this.get(e, sz), 0, sz, true); this.set(e, sz, r); return; }
    if ((op & 0xff00) === 0x4000) { const sz = [1, 2, 4][(op >> 6) & 3]; const e = this.ea((op >> 3) & 7, op & 7, sz); const r = this.subf(this.get(e, sz), 0, sz, true, true); this.set(e, sz, r); return; }
    if ((op & 0xff00) === 0x4600) { const sz = [1, 2, 4][(op >> 6) & 3]; const e = this.ea((op >> 3) & 7, op & 7, sz); const r = (~this.get(e, sz)) >>> 0; this.logic(r, sz); this.set(e, sz, r); return; }
    if ((op & 0xff00) === 0x4a00 && ((op >> 6) & 3) !== 3) { const sz = [1, 2, 4][(op >> 6) & 3]; this.logic(this.get(this.ea((op >> 3) & 7, op & 7, sz), sz), sz); return; }
    if ((op & 0xffc0) === 0x4c00) {        // MULS.L / MULU.L
      const ext = this.fetch16(); const s = this.get(this.ea((op >> 3) & 7, op & 7, 4), 4); const r = (ext >> 12) & 7;
      const res = (ext & 0x0800) ? Math.imul(this.D[r], s | 0) : Math.imul(this.D[r] >>> 0, s >>> 0);
      this.D[r] = res; this.logic(res, 4); return;
    }
    if ((op & 0xffc0) === 0x4c40) {        // DIVS.L / DIVU.L / REMS.L / REMU.L
      const ext = this.fetch16(); const s = this.get(this.ea((op >> 3) & 7, op & 7, 4), 4); const q = (ext >> 12) & 7, rr = ext & 7, sg = ext & 0x0800;
      if ((s | 0) === 0) throw new Error('Division durch 0 bei ' + at.toString(16));
      let res;
      if (sg) { const a = this.D[q] | 0, b = s | 0; res = rr === q ? (a / b) | 0 : a % b; if (rr === q && a === -2147483648 && b === -1) { this.v = 1; return; } }
      else { const a = this.D[q] >>> 0, b = s >>> 0; res = rr === q ? Math.floor(a / b) : a % b; }
      this.D[rr] = res | 0; this.logic(res | 0, 4); return;
    }
    throw new Error('Befehl ' + op.toString(16) + ' bei ' + at.toString(16));
  }
  arith(op, g) {
    const rg = (op >> 9) & 7, om = (op >> 6) & 7, m = (op >> 3) & 7, r = op & 7;
    if (g === 0x9 || g === 0xd) {
      const isAdd = g === 0xd;
      if (om === 3 || om === 7) { const sz = om === 3 ? 2 : 4; let s = this.get(this.ea(m, r, sz), sz); if (sz === 2) s = CFVM.sx(s, 2); this.A[rg] = isAdd ? (this.A[rg] + s) | 0 : (this.A[rg] - s) | 0; return; }
      const sz = [1, 2, 4][om & 3];
      if (om >= 4 && (m === 0 || m === 1)) {   // ADDX/SUBX Dy,Dx
        if (m === 1) throw new Error('ADDX -(A)');
        const s = this.D[r] & CFVM.mask(sz), d = this.D[rg] & CFVM.mask(sz);
        const res = isAdd ? this.addf(s, d, sz, true) : this.subf(s, d, sz, true, true);
        this.set({ k: 'd', r: rg }, sz, res); return;
      }
      if (om < 4) { const s = this.get(this.ea(m, r, sz), sz), d = this.D[rg] & CFVM.mask(sz); const res = isAdd ? this.addf(s, d, sz) : this.subf(s, d, sz, true); this.set({ k: 'd', r: rg }, sz, res); return; }
      const e = this.ea(m, r, sz), d = this.get(e, sz), s = this.D[rg] & CFVM.mask(sz); const res = isAdd ? this.addf(s, d, sz) : this.subf(s, d, sz, true); this.set(e, sz, res); return;
    }
    if (g === 0xb) {
      if (om === 3 || om === 7) { const sz = om === 3 ? 2 : 4; let s = this.get(this.ea(m, r, sz), sz); if (sz === 2) s = CFVM.sx(s, 2); this.subf(s, this.A[rg], 4, false); return; }
      const sz = [1, 2, 4][om & 3];
      if (om < 4) { const s = this.get(this.ea(m, r, sz), sz); this.subf(s, this.D[rg] & CFVM.mask(sz), sz, false); return; }
      const e = this.ea(m, r, sz); const res = (this.get(e, sz) ^ this.D[rg]) & CFVM.mask(sz); this.logic(res >>> 0, sz); this.set(e, sz, res >>> 0); return;
    }
    // 0x8 OR, 0xc AND (und MUL.W)
    if (om === 3 || om === 7) {
      if (g === 0xc) { const s = this.get(this.ea(m, r, 2), 2); const res = om === 7 ? Math.imul(CFVM.sx(this.D[rg], 2), CFVM.sx(s, 2)) : Math.imul(this.D[rg] & 0xffff, s & 0xffff); this.D[rg] = res; this.logic(res, 4); return; }
      throw new Error('DIV.W');
    }
    const sz = [1, 2, 4][om & 3];
    const fn = g === 0x8 ? (a, b) => (a | b) >>> 0 : (a, b) => (a & b) >>> 0;
    if (om < 4) { const s = this.get(this.ea(m, r, sz), sz); const res = fn(this.D[rg] & CFVM.mask(sz), s); this.logic(res, sz); this.set({ k: 'd', r: rg }, sz, res); return; }
    const e = this.ea(m, r, sz); const res = fn(this.get(e, sz), this.D[rg] & CFVM.mask(sz)); this.logic(res, sz); this.set(e, sz, res);
  }
  shift(op) {
    const cr = (op >> 9) & 7, left = op & 0x0100, sz = [1, 2, 4][(op >> 6) & 3], ir = op & 0x20, t = (op >> 3) & 3, r = op & 7;
    if (((op >> 6) & 3) === 3) throw new Error('Speicher-Schiebebefehl');
    let cnt = ir ? (this.D[cr] & 63) : (cr === 0 ? 8 : cr);
    const bits = sz * 8, m = CFVM.mask(sz); let v = this.D[r] & m; v >>>= 0;
    if (cnt === 0) { this.c = 0; this.v = 0; this.nz(v, sz); return; }
    let res, c = 0, ov = 0;
    if (t !== 0 && t !== 1) throw new Error('Rotation');
    if (left) {
      if (cnt > bits) { res = 0; c = 0; } else { c = (v >>> (bits - cnt)) & 1; res = cnt >= 32 ? 0 : ((v << cnt) & m); }
      if (t === 0) { if (cnt >= bits) ov = v !== 0 ? 1 : 0; else { const top = v >>> (bits - 1 - cnt); const all = cnt + 1 >= 32 ? 0xffffffff : (1 << (cnt + 1)) - 1; const tt = (top & all) >>> 0; ov = tt === 0 || tt === all ? 0 : 1; } }
    } else if (t === 0) {
      const sv = CFVM.sx(v, sz);
      if (cnt >= bits) { res = sv < 0 ? m : 0; c = sv < 0 ? 1 : 0; } else { c = (sv >> (cnt - 1)) & 1; res = (sv >> cnt) & m; }
    } else {
      if (cnt > bits) { res = 0; c = 0; } else if (cnt === bits) { res = 0; c = (v >>> (bits - 1)) & 1; } else { c = (v >>> (cnt - 1)) & 1; res = v >>> cnt; }
    }
    res >>>= 0; this.c = c; this.x = c; this.v = ov; this.nz(res, sz);
    this.set({ k: 'd', r }, sz, res);
  }
}
if (typeof module !== 'undefined') module.exports = { CFVM };
