/* FullSynth: kompletter Digitone-II-Frame-Handler (gelifteter Firmware-Code in Wasm) für FM TONE.
   Eingabe pro 32-Sample-Block: Parameter-Frame (wie vom Hauptprozessor), Ausgabe: Float L/R. Bitgleich zur Firmware. */
const FT = {
  FRAME_LEN: 0xabc, RX_BASE: 0x2c29d0, SPI_HALF: 0x2c0450, DMA_HALF: 0x268a38, CODEC_IN: 0x2c0678, OUT_FLOATS: 0x268438,
  ID2K: (() => { const m = {}; for (let i = 33; i < 73; i++) m[i] = i - 8;
    Object.assign(m, {73:66,74:67,75:68,76:69,77:70,78:71,79:72,80:73,81:74,85:75,83:76,84:77,105:78,82:79,86:80,87:81,88:82,89:83,90:84,91:85,95:89,96:90,97:91,98:92,99:93,100:94,101:95,102:96,103:97,104:98,106:99}); return m; })(),
  K: k => 0xda + 2 * (k - 25),
};
class FullSynth {
  constructor(wasmBytes, imgBytes, frameTpl) {      // imgBytes: L1|L2|DDR|DDR0 (roh), frameTpl: Uint8Array(0xabc) little-endian Wörter
    this.e = (wasmBytes && wasmBytes.exports) ? wasmBytes.exports : new WebAssembly.Instance(wasmBytes instanceof WebAssembly.Module ? wasmBytes : new WebAssembly.Module(wasmBytes), {}).exports; this.e.ft_init();
    const mem = this.e.memory.buffer; let o = 0;
    for (const [p, n] of [[this.e.ft_l1(), 0x160000], [this.e.ft_l2(), 0x100000], [this.e.ft_ddr(), 0x200000], [this.e.ft_ddr0(), 0x400000]]) { new Uint8Array(mem, p, n).set(imgBytes.subarray(o, o + n)); o += n; }
    this.L1 = new Uint32Array(mem, this.e.ft_l1(), 0x160000 / 4); this.L1b = new Uint8Array(mem, this.e.ft_l1(), 0x160000);
    this.F = new Float32Array(mem, this.e.ft_l1(), 0x160000 / 4);
    this.tpl = new Uint8Array(frameTpl); this.frame = new DataView(new ArrayBuffer(FT.FRAME_LEN));
    this.params = []; this.filt = 0; this.oct = 0;
    this.notes = new Array(16).fill(60); this.vel = new Array(16).fill(1); this.on = 0; this.off = 0; this.held = new Array(16).fill(false); this.age = new Array(16).fill(0); this.ctr = 0;
    this.blocks = 0;
  }
  setPreset(rec, rawOf) {        // rec: 359-Byte-Objekt; rawOf(rec,id) -> Rohwert (u16)
    this.params = [];
    for (const id in FT.ID2K) this.params.push([FT.K(FT.ID2K[id]), rawOf(rec, +id) & 0xffff]);
    this.filt = rec[245]; this.oct = rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB];
  }
  noteOn(note, vel, maxVoices = 16) {
    let v = -1;
    for (let i = 0; i < maxVoices; i++) if (!this.held[i] && !this.busy?.[i]) { v = i; break; }
    if (v < 0) { let o = 1e18; for (let i = 0; i < maxVoices; i++) if (this.age[i] < o) { o = this.age[i]; v = i; } }
    this.notes[v] = note; this.vel[v] = vel; this.held[v] = true; this.age[v] = ++this.ctr; this.on |= 1 << v; return v;
  }
  noteOff(note) { for (let v = 0; v < 16; v++) if (this.held[v] && this.notes[v] === note) { this.held[v] = false; this.off |= 1 << v; } }
  buildFrame() {
    const f = this.frame; for (let i = 0; i < FT.FRAME_LEN; i += 2) f.setUint16(i, this.tpl[i] | (this.tpl[i + 1] << 8), true);
    for (let v = 0; v < 16; v++) {
      for (const [off, val] of this.params) f.setUint16(off + 0x92 * v, val, true);
      f.setUint16(0x94 + 2 * v, 0, true); f.setUint16(0xb4 + 2 * v, this.filt, true);
      f.setUint16(0x02 + 2 * v, ((this.notes[v] + this.oct) * 256) & 0xffff, true); f.setUint16(0x34 + 2 * v, Math.min(0x7f00, Math.round(this.vel[v] * 127) << 8), true);
    }
    f.setUint16(0x22, this.on, true); f.setUint16(0x24, this.off, true); f.setUint16(0x26, 0, true);
    this.on = 0; this.off = 0;
  }
  runBlock(outL, outR, oOff = 0) {            // ein 32-Sample-Block; schreibt nach outL/outR[oOff..oOff+31]
    this.buildFrame(); this.putFrame(); return this.step(outL, outR, oOff);
  }
  putFrame(bytes) {
    const spi = this.L1[(FT.SPI_HALF - 0x240000) >> 2], a = FT.RX_BASE + 0x1000 * spi - 0x240000;
    if (bytes) this.L1b.set(bytes, a); else for (let i = 0; i < FT.FRAME_LEN; i++) this.L1b[a + i] = this.frame.getUint8(i);
    const h = this.L1[(FT.DMA_HALF - 0x240000) >> 2], c = (FT.CODEC_IN + 0x100 * h - 0x240000) >> 2; for (let i = 0; i < 64; i++) this.L1[c + i] = 0;
  }
  step(outL, outR, oOff = 0) {
    const e = this.e, L1 = this.L1; let r = e.ft_front(); if (r) return r;
    const spi = L1[(FT.SPI_HALF - 0x240000) >> 2], a = FT.RX_BASE + 0x1000 * spi - 0x240000;
    const cOn = this.L1b[a + 0x22] | (this.L1b[a + 0x23] << 8), cOff = this.L1b[a + 0x24] | (this.L1b[a + 0x25] << 8);
    const pon = this.pOn | 0, poff = this.pOff | 0;
    for (let v = 0; v < 16; v++) {
      if (pon >> v & 1) { L1[(0x2414c4 + 0x240 * v - 0x240000) >> 2] = 0x100; for (let q = 0; q < 12; q++) L1[((0x24ebb0 + 0x78 * v - 0x240000) >> 2) + q] = 0; }
      else if (poff >> v & 1) L1[(0x2414c4 + 0x240 * v - 0x240000) >> 2] = 0x10000;
      r = e.ft_prep(v); if (r === 97 && e.ft_trap_pc() === 0x1c9627) r = 0;
      let st = 'prep'; if (!r) { st = 'disp'; r = e.ft_disp(v); if (!r) { st = 'dcm'; r = e.ft_dcm(v); } } if (r) { this.lastTrap = [st, v, e.ft_trap_pc()]; return r; }
    }
    r = e.ft_post(); if (r) { this.lastTrap = ['post', -1, e.ft_trap_pc()]; return r; }
    this.pOn = cOn; this.pOff = cOff;
    const o = (FT.OUT_FLOATS - 0x240000) >> 2;
    if (outL) for (let i = 0; i < 32; i++) { outL[oOff + i] = this.F[o + i]; outR[oOff + i] = this.F[o + 32 + i]; }
    this.blocks++; return 0;
  }
}
if (typeof module !== 'undefined') module.exports = { FullSynth, FT };
