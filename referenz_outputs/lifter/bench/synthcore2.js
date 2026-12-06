/* Synth v2: FM-TONE-Stimme (gelifteter Firmware-Code, Wasm) -> Stimmenkette (Filter, Amp, LFO, BR, OD, BW ...) aus dem
   bitgleichen FM-DRUM-Port (dn2x.wasm). Je Stimme eine Ketteninstanz; die Oszillatorstufe der Kette wird durch die FM-TONE-Stimme ersetzt. */
class Synth {
  constructor(wasmBytes, imgBytes, sampleRate, dn2Bytes) {
    const mod = new WebAssembly.Module(wasmBytes);
    this.e = new WebAssembly.Instance(mod, {}).exports; this.e.ft_init();
    const mem = this.e.memory.buffer, l1p = this.e.ft_l1(), ddp = this.e.ft_ddr();
    new Uint8Array(mem, l1p, 0x160000).set(imgBytes.subarray(0, 0x160000));
    new Uint8Array(mem, ddp, 0x200000).set(imgBytes.subarray(0x160000, 0x360000));
    this.L1 = new Uint32Array(mem, l1p, 0x160000 / 4); this.DF = new Float32Array(mem, ddp, 0x200000 / 4);
    this.sr = sampleRate; this.maxVoices = 3; this.gain = 0.6; this.oscGain = 1; this.age = 0; this.oct = 0;
    this.vs = []; this.chain = [];
    const dmod = new WebAssembly.Module(dn2Bytes);
    for (let v = 0; v < 4; v++) {
      this.vs.push({ on: false, held: false, note: 60, vel: 1, pendOn: false, pendOff: false, age: 0, quiet: 0 });
      let mref = null; const self = this, vi = v;
      const imp = { env: { js_cos: Math.cos, js_sin: Math.sin, js_tan: Math.tan, js_acos: Math.acos, js_atan: Math.atan, js_pow: Math.pow, js_exp: Math.exp, js_log: Math.log, js_tanh: Math.tanh, js_atan2: Math.atan2,
        ext_osc: (p0, buf) => self.osc(vi, new Float32Array(mref.buffer, buf, 32)) } };
      const X = new WebAssembly.Instance(dmod, imp).exports; mref = X.memory; X.init(); this.chain.push(X);
    }
    this.state = null;
    this.qL = new Float32Array(8192); this.qR = new Float32Array(8192); this.qw = 0; this.qr = 0; this.frac = 0;
    this.mixL = new Float32Array(128); this.mixR = new Float32Array(128);
  }
  l1i(a) { return (a - 0x240000) >> 2; }
  put(X, a, b) { const m = new Uint8Array(X.memory.buffer), p = X.iobuf(); let o = 0; for (const s of b === undefined ? [a] : [a, b]) { const u = new TextEncoder().encode(s); m.set(u, p + o); o += u.length; m[p + o++] = 0; } }
  setChain(k, val) { for (const X of this.chain) { this.put(X, k, String(val)); X.set(); } }
  setPreset(words, rec) {
    for (let v = 0; v < 4; v++) for (const w in words) this.L1[this.l1i(0x2554b8 + 0x234 * v + 4 * w)] = words[w] >>> 0;
    this.oct = (rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB]);
    this.setChain("state", JSON.stringify(Synth.toState(rec)));
  }
  static toState(rec) {
    const FMD = {33:"tune",34:"stim",35:"sdep",36:"fold",37:"algo",38:"fdbk",39:"opc",40:"opab",41:"deca",42:"enda",43:"rata",44:"moda",45:"decb",46:"endb",47:"ratb",48:"modb",49:"hold",56:"dec",58:"phc",57:"lev",59:"nrst",60:"nrm",61:"nhld",53:"ndec",51:"nbase",52:"nwdth",62:"gran",54:"nlev"};
    const TRK = {76:"env",77:"del_f",78:"atk",79:"dec_f",80:"sus_f",81:"rel_f",82:"keyt",83:"base",84:"wdth",85:"rset_f",87:"aatk",88:"ahold",89:"adec",90:"asus",91:"arel",97:"amode",98:"arset",105:"bwrt",104:"over",106:"odrt",102:"srr",103:"srrt"};
    const ONOFF = new Set(["nrst","nrm","rset_f","arset","amode","bwrt","odrt","srrt"]);
    const fv = rec[245], raw = i => (rec[28 + 2 * i] << 8) | rec[29 + 2 * i], st = {}, rnd = Math.round;
    for (const [i, k] of Object.entries({ ...FMD, ...TRK })) { const v = rnd(raw(+i) / 256); st[k] = ONOFF.has(k) ? (v ? 1 : 0) : (k === "algo" ? Math.min(v, 6) : Math.min(v, 127)); }
    st.ftype = fv <= 5 ? fv : 0; st.freq = rnd(raw(74) / 256); st.reso = rnd(raw(75) / 256); if (fv === 0 || fv === 4) st.type = rnd(raw(73) / 256);
    const br = raw(101) >> 8; st.br = br <= 16 ? br : 0; st.level = 100; st.oct = 0; st.lfopoly = rec[0x144] ? 1 : 0;
    const DKEYS = null;
    for (let n = 0; n < 3; n++) { const p = "l" + (n + 1), r = b => raw(b + n);
      st[p + "spd"] = rnd((r(1) - 16384) / 256); st[p + "fade"] = rnd((r(9) - 16384) / 256); st[p + "dep"] = Math.max(-128, Math.min(127, rnd((r(29) - 16384) / 128)));
      const m = r(5) >> 8; st[p + "mult"] = m % 12; st[p + "wave"] = Math.min(6, r(17) >> 8); st[p + "mode"] = Math.min(4, r(25) >> 8); st[p + "sph"] = r(21) >> 8; st[p + "dest"] = 0; }
    st.lfosync = 0;
    return st;
  }
  noteOn(note, vel) {
    let v = -1;
    for (let i = 0; i < this.maxVoices; i++) if (!this.vs[i].on) { v = i; break; }
    if (v < 0) { let o = 1e18; for (let i = 0; i < this.maxVoices; i++) if (this.vs[i].age < o) { o = this.vs[i].age; v = i; } }
    const s = this.vs[v]; s.on = true; s.held = true; s.note = note; s.vel = vel; s.pendOn = true; s.pendOff = false; s.age = ++this.age; s.quiet = 0;
    this.chain[v].midi(0x90, note, Math.max(1, Math.round(vel * 127)));
    return v;
  }
  noteOff(note) { for (let i = 0; i < this.maxVoices; i++) { const s = this.vs[i]; if (s.on && s.held && s.note === note) { s.held = false; s.pendOff = true; this.chain[i].midi(0x80, note, 0); } } }
  allOff() { for (let i = 0; i < 4; i++) { const s = this.vs[i]; if (s.on) { s.held = false; s.pendOff = true; this.chain[i].midi(0x80, s.note, 0); } } }
  osc(v, out) {       // 32 Samples der FM-TONE-Stimme v (bitgleich zur Firmware)
    const s = this.vs[v], L1 = this.L1;
    if (s.pendOn) { for (let i = 0; i < 12; i++) L1[this.l1i(0x24ebb0 + 0x78 * v) + i] = 0; L1[this.l1i(0x2414c8 + 0x240 * v)] = ((s.note + this.oct) * 256) >>> 0; L1[this.l1i(0x2414c4 + 0x240 * v)] = 0x100; s.pendOn = false; }
    if (s.pendOff) { L1[this.l1i(0x2414c4 + 0x240 * v)] = 0x10000; s.pendOff = false; }
    if (this.e.ft_prep(v) || this.e.ft_disp(v) || this.e.ft_dcm(v)) { out.fill(0); return; }
    const o = ((0x804acf90 - 0x80400000) >> 2) + 32 * v, g = this.oscGain;
    for (let i = 0; i < 32; i++) out[i] = this.DF[o + i] * g;
  }
  genChunk() {        // 128 Samples bei 44,1 kHz
    const L = this.mixL, R = this.mixR; L.fill(0); R.fill(0);
    for (let v = 0; v < 4; v++) {
      const s = this.vs[v]; if (!s.on) continue;
      if (this.bypass) {            /* A/B-Test: nur die FM-TONE-Stimme, ohne Kette (einfache Gate-Hüllkurve) */
        const tmp = this.tmp || (this.tmp = new Float32Array(32));
        for (let b = 0; b < 4; b++) { this.osc(v, tmp); for (let i = 0; i < 32; i++) { s.lvl = s.held ? Math.min(1, (s.lvl || 0) + 0.002) : (s.lvl || 0) * 0.9995; const x = tmp[i] * s.lvl * 16384; L[b * 32 + i] += x; R[b * 32 + i] += x; } }
        if (!s.held && s.lvl < 1e-3) { s.on = false; s.lvl = 0; }
        continue;
      }
      const X = this.chain[v]; X.render(); const o = new Float32Array(X.memory.buffer, 600000, 128); let pk = 0;   /* Float-Abgriff vor der Int16-Wandlung (volle Auflösung) */
      for (let i = 0; i < 128; i++) { const l = o[i] * 32767; L[i] += l; R[i] += l; const a = Math.abs(l) * 2; if (a > pk) pk = a; }
      if (!s.held) { s.quiet = pk < 3 ? s.quiet + 1 : 0; if (s.quiet > 40) s.on = false; }
    }
    const k = this.gain / 32768;
    for (let i = 0; i < 128; i++) { const w = this.qw & 8191; this.qL[w] = L[i] * k; this.qR[w] = R[i] * k; this.qw++; }
  }
  render(L, R, n) {
    const step = 44100 / this.sr;
    for (let i = 0; i < n; i++) {
      while (this.qw - this.qr < 3) this.genChunk();
      if (step === 1) { const k = this.qr & 8191; L[i] = this.qL[k]; R[i] = this.qR[k]; this.qr++; }
      else { const k0 = this.qr & 8191, k1 = (this.qr + 1) & 8191, f = this.frac; L[i] = this.qL[k0] * (1 - f) + this.qL[k1] * f; R[i] = this.qR[k0] * (1 - f) + this.qR[k1] * f; this.frac += step; while (this.frac >= 1) { this.frac -= 1; this.qr++; } }
    }
  }
  anyActive() { return this.vs.some(s => s.on); }
}
if (typeof module !== 'undefined') module.exports = { Synth };
