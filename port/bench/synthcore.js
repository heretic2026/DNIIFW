/* Synth: Digitone II FM TONE Stimmen (gelifteter Firmware-Code in Wasm) + vorläufige Amp-Hüllkurve.
   Die Stimme (FM-Operatoren, Hüllkurven A/B, Tonhöhe) ist bitgleich zur Firmware; Amp-Hüllkurve, Pegel und Pan sind
   VORLÄUFIG (Näherung), Filter/LFO/FX sind noch nicht angeschlossen. */
class Synth {
  constructor(wasmBytes, imgBytes, sampleRate) {
    const mod = new WebAssembly.Module(wasmBytes);
    this.e = new WebAssembly.Instance(mod, {}).exports; this.e.ft_init();
    const mem = this.e.memory.buffer, l1p = this.e.ft_l1(), ddp = this.e.ft_ddr();
    new Uint8Array(mem, l1p, 0x160000).set(imgBytes.subarray(0, 0x160000));
    new Uint8Array(mem, ddp, 0x200000).set(imgBytes.subarray(0x160000, 0x360000));
    this.L1 = new Uint32Array(mem, l1p, 0x160000 / 4); this.DD = new Uint32Array(mem, ddp, 0x200000 / 4);
    this.DF = new Float32Array(mem, ddp, 0x200000 / 4);
    this.out0 = (0x804ace90 - 0x80400000) >> 2;
    this.sr = sampleRate; this.maxVoices = 3;
    this.vs = []; for (let v = 0; v < 16; v++) this.vs.push({ stage: 0, lvl: 0, t: 0, note: 60, vel: 1, pendOn: false, pendOff: false, age: 0, held: false });
    this.amp = { a: 0.001, h: 0, d: 0.5, s: 0.7, r: 0.3, vol: 1, pan: 0.5, vel: 1 };
    this.oct = 0; this.gain = 0.6; this.age = 0;
    this.qL = new Float32Array(8192); this.qR = new Float32Array(8192); this.qw = 0; this.qr = 0; this.qn = 0; this.frac = 0;
    this.mixL = new Float32Array(32); this.mixR = new Float32Array(32); this.last = [0, 0];
    this.blocks = 0;
  }
  l1i(a) { return (a - 0x240000) >> 2; }
  setPreset(words, rec) {            // words: {w: u32 bits} Record-Wörter; rec: 359-Byte-Sound-Objekt
    for (let v = 0; v < 16; v++) for (const w in words) this.L1[this.l1i(0x2554b8 + 0x234 * v + 4 * w)] = words[w] >>> 0;
    const T = x => 0.002 * Math.pow(15000, x / 127);
    this.amp = { a: T(rec[202]), h: rec[204] >= 127 ? 0 : T(rec[204]), hnote: rec[204] >= 127, d: T(rec[206]), s: rec[208] / 127, r: T(rec[210]), vol: rec[220] / 127, pan: (rec[218] - 64) / 64, vel: rec[0xF6], mode: rec[222] };
    this.oct = (rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB]);
  }
  noteOn(note, vel) {
    let v = -1;
    for (let i = 0; i < this.maxVoices; i++) if (this.vs[i].stage === 0) { v = i; break; }
    if (v < 0) { let oldest = 1e18; for (let i = 0; i < this.maxVoices; i++) if (this.vs[i].age < oldest) { oldest = this.vs[i].age; v = i; } }
    const s = this.vs[v]; s.note = note; s.vel = vel; s.pendOn = true; s.pendOff = false; s.held = true; s.age = ++this.age; s.stage = 1; s.t = 0; s.lvl = 0;
    return v;
  }
  noteOff(note) {
    for (let i = 0; i < this.maxVoices; i++) { const s = this.vs[i]; if (s.stage && s.held && s.note === note) { s.held = false; s.pendOff = true; } }
  }
  allOff() { for (let i = 0; i < 16; i++) { const s = this.vs[i]; if (s.stage) { s.held = false; s.pendOff = true; } } }
  envBlock(s, g, v) {          // 32 Samples: Hüllkurve * Stimme -> Mix
    const a = this.amp, sr = 44100, L = this.mixL, R = this.mixR;
    const pl = Math.cos((Math.max(-1, Math.min(1, a.pan)) * 0.5 + 0.5) * Math.PI / 2), pr = Math.sin((Math.max(-1, Math.min(1, a.pan)) * 0.5 + 0.5) * Math.PI / 2);
    const velg = [1, Math.sqrt(s.vel), s.vel, s.vel * s.vel, s.vel * s.vel * s.vel][a.vel] ?? 1, o = (0x804acf90 - 0x80400000 >> 2) + 32 * v;
    for (let i = 0; i < 32; i++) {
      switch (s.stage) {
        case 1: s.lvl += 1 / Math.max(1, a.a * sr); if (s.lvl >= 1) { s.lvl = 1; s.stage = a.mode ? 3 : 2; s.t = 0; } break;
        case 2: if (a.hnote) { if (!s.held) { s.stage = 3; } } else { s.t += 1 / sr; if (s.t >= a.h) s.stage = 3; } break;   /* AHD: Hold */
        case 3: { const tgt = a.mode ? a.s : 0; s.lvl += (tgt - s.lvl) * (1 - Math.exp(-4.6 / Math.max(1, a.d * sr))); if (Math.abs(s.lvl - tgt) < 1e-3) { s.lvl = tgt; s.stage = a.mode ? 4 : 5; if (!a.mode) s.stage = 6; } } break;
        case 4: s.lvl = a.s; break;
        case 5: s.lvl -= s.lvl * (1 - Math.exp(-6.9 / Math.max(1, a.r * sr))); if (s.lvl < 1e-4) { s.lvl = 0; s.stage = 0; } break;
        case 6: s.lvl = 0; s.stage = 0; break;
      }
      if (s.pendRel && s.stage !== 5) { }
      const x = this.DF[o + i] * s.lvl * velg * a.vol * g; L[i] += x * pl * 1.4142; R[i] += x * pr * 1.4142;
      if (!s.stage) { /* Rest bleibt 0 */ }
    }
  }
  genBlock() {            // 32 Samples bei 44,1 kHz
    this.mixL.fill(0); this.mixR.fill(0);
    for (let v = 0; v < 16; v++) {
      const s = this.vs[v]; if (!s.stage) continue;
      if (s.pendOn) { for (let i = 0; i < 12; i++) this.L1[this.l1i(0x24ebb0 + 0x78 * v) + i] = 0; this.L1[this.l1i(0x2414c8 + 0x240 * v)] = ((s.note + this.oct) * 256) >>> 0; this.L1[this.l1i(0x2414c4 + 0x240 * v)] = 0x100; s.pendOn = false; }
      if (s.pendOff) { this.L1[this.l1i(0x2414c4 + 0x240 * v)] = 0x10000; s.pendOff = false; if (this.amp.mode) s.stage = 5; }
      if (this.e.ft_prep(v) || this.e.ft_disp(v) || this.e.ft_dcm(v)) { s.stage = 0; continue; }
      this.envBlock(s, this.gain, v);
    }
    this.blocks++;
    for (let i = 0; i < 32; i++) { const w = this.qw & 8191; this.qL[w] = this.mixL[i]; this.qR[w] = this.mixR[i]; this.qw++; }
  }
  render(L, R, n) {       // n Ausgabesamples bei this.sr
    const step = 44100 / this.sr;
    for (let i = 0; i < n; i++) {
      while (this.qw - this.qr < 3) this.genBlock();
      if (step === 1) { const k = this.qr & 8191; L[i] = this.qL[k]; R[i] = this.qR[k]; this.qr++; }
      else {
        const k0 = this.qr & 8191, k1 = (this.qr + 1) & 8191, f = this.frac;
        L[i] = this.qL[k0] * (1 - f) + this.qL[k1] * f; R[i] = this.qR[k0] * (1 - f) + this.qR[k1] * f;
        this.frac += step; while (this.frac >= 1) { this.frac -= 1; this.qr++; }
      }
    }
  }
  anyActive() { for (let i = 0; i < 16; i++) if (this.vs[i].stage) return true; return false; }
}
