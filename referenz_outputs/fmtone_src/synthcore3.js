/* Synth v2: FM-TONE-Stimme (gelifteter Firmware-Code, Wasm) -> Stimmenkette (Filter, Amp, LFO, BR, OD, BW ...) aus dem
   bitgleichen FM-DRUM-Port (dn2x.wasm). Je Stimme eine Ketteninstanz; die Oszillatorstufe der Kette wird durch die FM-TONE-Stimme ersetzt. */
class Synth {
  static NV = 16;   /* Stimmen (wie am Gerät); wie viele davon gespielt werden, entscheidet der Selbsttest */
  static b64(s) {   /* eigener Base64-Dekoder: im AudioWorklet gibt es kein atob */
    const T = 'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/', s2 = s.replace(/=+$/, ''), o = new Uint8Array(s2.length * 3 >> 2);
    let acc = 0, n = 0, k = 0; for (let i = 0; i < s2.length; i++) { acc = (acc << 6) | T.indexOf(s2[i]); n += 6; if (n >= 8) { n -= 8; o[k++] = (acc >> n) & 255; } }
    return o; }
  constructor(sampleRate, dn2Bytes, ftBytes, wtBytes, swBytes) {   /* Klangerzeuger: drei eigene Wasm-Module (FM TONE, WAVETONE, SWARMER) + FM-DRUM-Kette dn2 */
    /* FM TONE: eigenes Wasm-Modul (ft.wasm, rekonstruierter Algorithmus), direkt mit 44,1 kHz; Firmware-Engine und Speicherabbild entfallen */
    const inst = b => b ? (b.memory ? b : new WebAssembly.Instance(new WebAssembly.Module(b), {}).exports) : null;
    this.ft = inst(ftBytes); if (this.ft) { this.ft.ft_init(44100); this.ftRec = []; this.ftOut = []; }
    /* SWARMER: eigenes Wasm-Modul (sw.wasm), ebenfalls direkt mit 44,1 kHz */
    this.sw = swBytes ? ((swBytes.sw_init) ? swBytes : new WebAssembly.Instance(new WebAssembly.Module(swBytes), {}).exports) : null;
    if (this.sw) { this.sw.sw_init(44100); this.swRec = []; this.swOut = []; for (let i = 0; i < 8; i++) this.sw.sw_trig(15); this.sw.sw_vinit(15); }   /* Startphasen-Generator vorlaufen lassen wie bisher (frisch gebootet liefert er zuerst Nullen) */
    /* WAVETONE: eigenes Wasm-Modul (wt.wasm, rekonstruierter Algorithmus, Wellentabellen selbst berechnet), läuft direkt mit 44,1 kHz */
    this.wt = wtBytes ? ((wtBytes.wt_init) ? wtBytes : new WebAssembly.Instance(new WebAssembly.Module(wtBytes), {}).exports) : null;
    if (this.wt) { this.wt.wt_init(44100); this.wtRec = []; this.wtOut = []; }
    this.mach = 0;   /* 0 = FM TONE, 1 = WAVETONE, 3 = SWARMER */
    this.sr = sampleRate; this.maxVoices = 3; this.gain = 0.6; this.vol = 110; this.volMod = new Float32Array(Synth.NV); this.oscGain = 1; this.age = 0; this.oct = 0;
    this.vs = []; this.chain = []; this.ov = [];
    this.dmod = new WebAssembly.Module(dn2Bytes);
    for (let v = 0; v < Synth.NV; v++) {
      this.vs.push({ on: false, held: false, note: 60, vel: 1, pendOn: false, pendOff: false, age: 0, quiet: 0 });
      this.chain.push(this.mkChain(v));
    }
    this.state = null;
    this.qL = new Float32Array(8192); this.qR = new Float32Array(8192); this.qw = 0; this.qr = 0; this.frac = 0;
    this.mixL = new Float32Array(128); this.mixR = new Float32Array(128);
    this.lfoG = { ph: [0, 0, 0], inc: [0, 0, 0], rng: null };
    /* VELOCITY TO VOL: fünf Tabellen à 128 Werte (OFF, LOG, LIN, EXP, EXP 2) im DDR des DSP (0x8045a6c8); der DSP multipliziert
       den Stimmpegel mit Tabelle[Kurve][Velocity] (Kurve je Stimme im Frame-Wort 0x54+2r, Velocity in 0x34+2r) */
    this.vcT = new Float32Array(640); { const u = Synth.b64(Synth.VCT_B64), f = new Float32Array(u.buffer); for (let i = 0; i < 640; i++) this.vcT[i] = isFinite(f[i]) ? f[i] : 1; }
    this.ts = Synth.defTS(); this.held = []; this.monoV = -1; this.lastV = -1; this.bpmV = 120; this.stObj = null;
  }
  static VCT_B64 = 'AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAIA/AACAPwAAgD8AAAAAjfoaPdoRmD2S2d89t3cSPqq2Mz4QtlM+8IFyPuoSiD5pVpY+1BCkPk1HsT7K/r0+DTzKPq0D1j4YWuE+i0PsPhrE9j7fbwA/HU0FP5r7CT8afQ4/S9MSP83/Fj8zBBs/++EeP5uaIj94LyY/56EpPzjzLD+iJDA/YDczP5IsNj9XBTk/wMI7P9NlPj+O70A/5mBDP8G6RT8F/kc/iytKPyBETD+RSE4/nzlQPwMYUj9x5FM/l59VPxlKVz+X5Fg/rG9aP+3rWz/mWV0/I7pePyYNYD9uU2E/d41iP7a7Yz+b3mQ/lfZlPwwEZz9kB2g/AgFpPz7xaT932Go/ArdrPzGNbD9WW20/vSFuP7Hgbj97mG8/XElwP5zzcD93l3E/KjVyP/LMcj8IX3M/oOtzP/NydD8x9XQ/inJ1Py7rdT9MX3Y/Ds92P506dz8ionc/xAV4P6pleD/0wXg/yhp5P0hweT+Rwnk/wxF6P/xdej9Xp3o/8+16P+cxez9Pc3s/QbJ7P9juez8mKXw/RmF8P0qXfD9Gy3w/T/18P3ctfT/QW30/bIh9P1uzfT+t3H0/cwR+P7sqfj+RT34/BnN+PyeVfj/+tX4/nNV+Pwj0fj9QEX8/gC1/P6BIfz+6Yn8/2nt/PwuUfz9Qq38/t8F/P0fXfz8I7H8/AACAPwAAAADzAQE88wGBPO2CwTwOAgE9i0IhPQiDQT2Ew2E9AQKBPT8ikT2LQqE9yWKxPQiDwT1Go9E9hMPhPcPj8T0HAgE+JhIJPkYiET5lMhk+hEIhPqNSKT7CYjE+6HI5PgiDQT4nk0k+RqNRPmWzWT6Ew2E+qtNpPsnjcT7p83k+BAKBPhMKhT4jEok+NhqNPkYikT5VKpU+ZTKZPnQ6nT6EQqE+lEqlPqdSqT62Wq0+xmKxPtVqtT7lcrk+9Xq9PgiDwT4Xi8U+J5PJPjabzT5Go9E+VqvVPmiz2T54u90+iMPhPpfL5T6n0+k+ttvtPsbj8T7Z6/U+6fP5Pvj7/T4EAgE/DAYDPxMKBT8dDgc/JRIJPy0WCz80Gg0/PB4PP0QiET9MJhM/VSoVP10uFz9lMhk/bTYbP3Q6HT98Ph8/hkIhP45GIz+VSiU/nU4nP6VSKT+tVis/tlotP75eLz/GYjE/zmYzP9VqNT/dbjc/5XI5P+52Oz/2ej0//n4/PwaDQT8Oh0M/FYtFPx+PRz8nk0k/L5dLPzabTT8+n08/RqNRP0+nUz9Xq1U/X69XP2ezWT9vt1s/drtdP36/Xz+Iw2E/j8djP5fLZT+fz2c/p9NpP6/Xaz+4220/wN9vP8jjcT/Q53M/1+t1P9/vdz/p83k/8Pd7P/j7fT8AAIA/AAAAACTAnzlz5SI6RCR5OglfqTo36tc6lCUEO/dFHTtUYDc7a4BSO0ywbjsu/IU7LDKVO9YApTtebLU7J33GO2Q32Duhouo7asb9O7vUCDw9KRM87eQdPP0LKTw0ojQ8LaxAPIcuTTxzLVo8Za5nPGa2dTwJJYI82reJPCqWkTwgw5k8qUGiPCIVqzx5QLQ8rMe9PN+txzwO99E8yqbcPHvB5zywSvM8c0f/PODdBT01Vgw9IQ8TPUQLGj0iTSE9WtcoPfasMD3M0Dg9AUZBPYMPSj3lMFM9Za1cPZWIZj08xnA9OWp7PSo8gz17+og9GfKOPVMllT15lps99EeiPUc8qT0SdrA99Pe3PdzEvz2g38c9V0vQPScL2T1PIuI9RpTrPY5k9T3Ulv89dRcFPmeYCj5LUBA+TkEWPqRtHD6b1yI+pIEpPjtuMD7znzc+hhk/PrrdRj6A704+1VFXPusHYD77FGk+aHxyPslBfD5aNIM+gHqIPlP1jT7cppM+QJGZPru2nz6RGaY+MbysPhGhsz7Kyro+CjzCPpv3yT5mANI+aVnaPswF4z7MCOw+xmX1PkMg/z7znQQ/O94JP/RSDz8p/hQ/+uEaP5sAIT9aXCc/lvctP8zUND+L9js/hF9DP3wSSz9VElM/EmJbP84EZD/F/Ww/V1B2PwAAgD8AAAAACtcjPJTwKTwARDA8ZtM2PLehPTwKsUQ8eQNMPImbUzwofFs826djPCYhbDxk63Q8hgl+PAe/gzyYpog87byNPH0DkzyZfJg8tymePPAMpDwnKKo8rH2wPJYPtzw14L08ovHEPF9GzDwp4dM8TMTbPIPy4zy+buw87Dv1PMhc/jxw6gM9edMIPWDrDT3UMxM9na4YPZ5dHj3VQiQ9JmAqPcO3MD3hSzc9mR4+PVQyRT2WiUw9riZUPXAMXD1iPWQ9cbxsPXSMdT11sH49zBWEPYIAiT0XGo49RmSTPdfgmD27kZ491nikPTKYqj3b8bA9H4i3PRhdvj0vc8U9zczMPXZs1D3KVNw9dojkPU0K7T0y3fU9LwT/PTVBBD6LLQk+x0gOPriUEz4YExk+2cUePuSuJD5E0Co+DSwxPmrENz6rmz4+F7RFPh4QTT5MslQ+OZ1cPpfTZD41WG0+Ay52PgVYfz6sbIQ+olqJPo93jj43xZM+akWZPgf6nj4G5aQ+aAirPklmsT7XALg+Utq+PhP1xT6HU80+NvjUPrvl3D7MHuU+PKbtPvB+9j71q/8+NZgEP8iHCT9lpg4/zPUTP853GT9LLh8/OhslP6FAKz+ZoDE/Uj04Pw0ZPz8lNkY/BpdNPzk+VT9YLl0/H2plP1v0bT/5z3Y/AACAPw==';   /* VELOCITY-TO-VOL-Kurven aus dem DSP-DDR (0x8045a6c8), 5 x 128 Float */
  static defTS() { return { play: 0, prio: 0, vcur: 4, port: 0, ptim: 39, ptype: 0, pslope: 0, pamt: 100, pstyle: 0, pgate: 0, kt: [], vm: [], ptab: null }; }
  /* Spur-Einstellungen des Presets (Spielmodus, Notenpriorität, Anschlagskurve, Portamento, Keytracking, Velocity-Mod) */
  setTrack(ts) { const o = Synth.defTS(); for (const k in ts) if (ts[k] !== undefined) o[k] = ts[k]; this.ts = o; if (o.play < 2) { this.held = []; this.monoV = -1; } }
  setBpm(b) { this.bpmV = +b || 120; if (!this.kv) this.kv = new Map(); this.kv.set('bpm', String(this.bpmV)); for (const X of this.chain) X.bpm(this.bpmV); }
  osc(v, out) {       // 32 Samples bei 44,1 kHz: alle Maschinen als eigene Wasm-Module direkt mit 44,1 kHz
    this.glideTick(this.vs[v], 44100 / 48000);
    if (this.mach === 2) return;   /* FM DRUM: die Kette rechnet ihren eigenen Oszillator */
    if (this.mach === 1) return this.wtBlock(v, out);
    if (this.mach === 3) return this.swBlock(v, out);
    return this.ftBlock(v, out);
  }

  mkChain(vi) {   /* frische Instanz: kein Speicherleck wie bei wiederholtem init(), und feste Adressen der Parameter-Strukturen */
    let mref = null; const self = this;
    const imp = { env: { js_cos: Math.cos, js_sin: Math.sin, js_tan: Math.tan, js_acos: Math.acos, js_atan: Math.atan, js_pow: Math.pow, js_exp: Math.exp, js_log: Math.log, js_tanh: Math.tanh, js_atan2: Math.atan2,
      ext_osc: (p0, buf) => self.osc(vi, new Float32Array(mref.buffer, buf, 32)) } };
    const X = new WebAssembly.Instance(this.dmod, imp).exports; mref = X.memory; X.init(); new DataView(X.memory.buffer).setInt32(504492, this.mach === 2 ? 0 : 1, true);   /* FM-DRUM-Oszillator der Kette überspringen (FM TONE/WAVETONE/SWARMER), bei FM DRUM rechnen */
    if (!this.snap) this.snap = new Uint8Array(X.memory.buffer).slice(); this.writeFine(X, 'type', 0); return X;
  }
  static utf8(s) { const o = []; for (let i = 0; i < s.length; i++) { const c = s.charCodeAt(i); if (c < 128) o.push(c); else if (c < 2048) o.push(192 | (c >> 6), 128 | (c & 63)); else o.push(224 | (c >> 12), 128 | ((c >> 6) & 63), 128 | (c & 63)); } return Uint8Array.from(o); }   /* TextEncoder gibt es im AudioWorklet nicht */
  put(X, a, b) { const m = new Uint8Array(X.memory.buffer), p = X.iobuf(); let o = 0; for (const s of b === undefined ? [a] : [a, b]) { const u = Synth.utf8(s); m.set(u, p + o); o += u.length; m[p + o++] = 0; } }
  /* Feinauflösung: die gepatchte Kette liest diese Felder als Bruchteil (Float) aus einem reservierten Bereich (Ende des iobuf) */
  static DFRAC = new Set(["tune","stim","sdep","fold","fdbk","opc","opab","deca","enda","rata","moda","decb","endb","ratb","modb","hold","ndec","nbase","nwdth","nlev","dec","lev","phc","nhld","gran"]);   /* FM DRUM: Bruchteile */
  static BRT = [31.0,15.69378662109375,15.392196655273438,15.095169067382812,14.802688598632812,14.51470947265625,14.231201171875,13.952117919921875,13.677413940429688,13.407089233398438,13.141067504882812,12.87933349609375,12.621856689453125,12.368576049804688,12.119476318359375,11.874526977539062,11.6336669921875,11.396881103515625,11.16412353515625,10.93536376953125,10.710556030273438,10.489669799804688,10.272659301757812,10.05950927734375,9.850173950195312,9.644607543945312,9.442779541015625,9.244659423828125,9.050201416015625,8.859375,8.672134399414062,8.48846435546875,8.308319091796875,8.13165283203125,7.95843505859375,7.78863525390625,7.6222076416015625,7.4591217041015625,7.2993316650390625,7.142822265625,6.989532470703125,6.839447021484375,6.6925201416015625,6.5487060546875,6.407989501953125,6.2703094482421875,6.135650634765625,6.00396728515625,5.8752288818359375,5.7493896484375,5.6264190673828125,5.50628662109375,5.388946533203125,5.2743682861328125,5.162506103515625,5.0533294677734375,4.946807861328125,4.8429107666015625,4.7415771484375,4.642791748046875,4.5465087890625,4.45269775390625,4.3613128662109375,4.2723236083984375,4.185699462890625,4.1013946533203125,4.019378662109375,3.9396209716796875,3.8620758056640625,3.7866973876953125,3.713470458984375,3.6423492431640625,3.5732879638671875,3.5062713623046875,3.441253662109375,3.3781890869140625,3.317047119140625,3.2577972412109375,3.2003936767578125,3.1448211669921875,3.09100341796875,3.0389556884765625,2.98858642578125,2.939910888671875,2.892852783203125,2.8473968505859375,2.8035125732421875,2.761138916015625,2.7202606201171875,2.6808319091796875,2.642822265625,2.6061859130859375,2.5709075927734375,2.53692626953125,2.50421142578125,2.4727325439453125,2.4424591064453125,2.4133453369140625,2.385345458984375,2.3584442138671875,2.3325958251953125,2.307769775390625,2.283905029296875,2.2610015869140625,2.2389984130859375,2.2178802490234375,2.1975860595703125,2.1780853271484375,2.1593475341796875,2.1413421630859375,2.1240234375,2.10736083984375,2.0913238525390625,2.0758514404296875,2.0609283447265625,2.0465240478515625,2.0325775146484375,2.019073486328125,2.0059661865234375,1.99322509765625,1.9808197021484375,1.96868896484375,1.956817626953125,1.945159912109375,1.9337005615234375,1.92236328125,1.9111480712890625,1.9000091552734375];   /* DSP-Tabelle Bittiefe je BR-Stufe (Firmware OS 1.12, DM 0x26e7c8) */
  static brChain(X, raw) {   /* Kette dn2s: BR wie im DSP (0xb8258f); Parameter s0,s1,c0,c1 bei 504500..504515, Rückgabe 1 = an */
    const fr = Math.fround, dv = new DataView(X.memory.buffer);
    raw = Math.max(0, Math.min(127, +raw || 0)); if (!(raw > 0)) return 0;
    const F15 = new Float32Array(new Uint32Array([0x38010204]).buffer)[0];
    let F0 = fr(fr(fr(raw * 256) * F15) * 127); F0 = Math.max(0, Math.min(127, F0));
    const i = Math.trunc(F0), j = Math.min(i + 1, 127), q = fr(F0 - i), T = Synth.BRT;
    const B = fr(fr(fr(1 - q) * T[i]) + fr(q * T[j])), b = Math.trunc(B), f = fr(B - b), g = fr(1 - f);
    dv.setFloat32(504500, Math.pow(2, b) - 1, true); dv.setFloat32(504504, Math.pow(2, b + 1) - 1, true);
    dv.setFloat32(504508, fr(g * Math.pow(2, -b)), true); dv.setFloat32(504512, fr(f * Math.pow(2, -(b + 1))), true); return 1;
  }
  static FINE = { type: 0, freq: 4, reso: 8, atk: 12, dec_f: 16, sus_f: 20, rel_f: 24, del_f: 28, env: 32, over: 104 };
  static DEF = { type: 0, freq: 127, reso: 0, atk: 0, dec_f: 64, sus_f: 127, rel_f: 64, del_f: 0, env: 64, over: 0 };
  static AREA = 504368;
  static LFO_ST = 570672 + 143432;     /* LFO-Zustand Stimme 0, je LFO 28 Bytes: Phase (0..21600000), Fade, Ausgang ... */
  static LFO_FLAG = 570672 + 143768;   /* je LFO 1 Byte: Zustand initialisiert */
  static LFO_RNG = 0xae6d4;            /* gemeinsamer Zufallsgenerator der LFOs (2 Wörter) */
  writeFine(X, k, v) {
    if (Synth.FINE[k] === undefined || !isFinite(v)) return;
    const W = this.fineTab || (this.fineTab = new WeakMap()); let t = W.get(X); if (!t) W.set(X, t = { ...Synth.DEF });
    t[k] = Math.max(0, Math.min(127.99, v));
    const dv = new DataView(X.memory.buffer);
    for (const f in Synth.FINE) dv.setFloat32(Synth.AREA + Synth.FINE[f], t[f] - Math.min(127, Math.max(0, Math.round(t[f]))), true);   /* Bruchteil zur Ganzzahl der Kette (Modulationen bleiben erhalten) */
  }
  /* Keytrack beim Comb-Filter: die Kette rechnet den Keytrack in Frequenz-Einheiten des Multimode-Filters (10,57 Einheiten/Oktave).
     Der Comb hat ~11,9 Einheiten/Oktave, deshalb lief er bei KEY.T 100 nur mit 0,89 Oktaven pro Oktave mit; am Gerät folgt er 1:1
     (F017 ORCH17: Comb bei ~705 Hz statt ~560 Hz). Tabelle Keytrack-Wert -> Faktor (414896) für Comb-Typen 3/5 entsprechend skalieren. */
  static KT_TAB = 414896;
  combKT(X, ft) {
    if (!this.ktab0) this.ktab0 = new Float32Array(this.snap.buffer.slice(Synth.KT_TAB, Synth.KT_TAB + 512));
    const t = new Float32Array(X.memory.buffer, Synth.KT_TAB, 128), sc = (ft === 3 || ft === 5) ? 12 / (0.0826 * 127) : 1;
    for (let i = 0; i < 128; i++) t[i] = this.ktab0[i] * sc;
  }
  chainSet(X, k, val) {
    if (k === 'bpm') { X.bpm(+val || 120); return; }
    const dvF = () => new DataView(X.memory.buffer);
    if (/^l[123]mult$/.test(k)) { const m = Math.max(0, Math.min(23, Math.round(+val) || 0)); dvF().setInt32(504480 + 4 * (+k[1] - 1), m >= 12 ? 1 : 0, true); val = m % 12; }   /* gepatchte Kette (dn2r): Merker je LFO "fest 120 BPM" */
    else if (k === 'vsens') val = 0;
    else if (k === 'br') val = Synth.brChain(X, +val);
    else if (k === 'state') { try { const o = JSON.parse(val); if (o.br !== undefined) o.br = Synth.brChain(X, o.br); for (let n = 1; n <= 3; n++) { const q = 'l' + n + 'mult'; if (o[q] !== undefined) { const m = Math.max(0, Math.min(23, Math.round(+o[q]) || 0)); dvF().setInt32(504480 + 4 * (n - 1), m >= 12 ? 1 : 0, true); o[q] = m % 12; } } o.vsens = 0; o.lfosync = 0; val = JSON.stringify(o); } catch (e) {} }
    if (k === 'state' || k === 'ftype') { let ft; try { ft = k === 'ftype' ? +val : JSON.parse(val).ftype; } catch (e) {} if (ft !== undefined && isFinite(ft)) this.combKT(X, +ft); }
    this.put(X, k, String(val)); X.set();
    if (k === 'state') { try { const o = JSON.parse(val); for (const f in Synth.FINE) if (o[f] !== undefined) this.writeFine(X, f, +o[f]); } catch (e) {} }
    else if (Synth.FINE[k] !== undefined) this.writeFine(X, k, +val);
    else if (/^l[123](dest|dep)$/.test(k) && this.fineTab && this.fineTab.get(X)) this.writeFine(X, 'type', this.fineTab.get(X).type);   /* Bruchteile nach Ziel-/Tiefenwechsel wiederherstellen */
  }
  setChain(k, val) {
    if (k === 'state') { const b = this.kv && this.kv.get('bpm'); this.kv = new Map(); this.kv.set('state', String(val)); if (b) this.kv.set('bpm', b); try { this.stObj = JSON.parse(val); } catch (e) {} } else { if (!this.kv) this.kv = new Map(); this.kv.delete(k); this.kv.set(k, String(val)); }
    for (const X of this.chain) this.chainSet(X, k, val);
    for (let v = 0; v < Synth.NV; v++) { const s = this.vs[v]; if (s.on && s.cmods && (k === 'state' || s.cmods.has(k))) this.applyChainMods(v); }
  }
  resetChain(v) {      /* Kettenstimme v komplett neu starten (alte Release-Reste würden sonst als zweite Stimme mitlaufen) */
    const X = this.chain[v]; new Uint8Array(X.memory.buffer).set(this.snap); this.writeFine(X, 'type', 0); this.fineTab.delete(X); this.writeFine(X, 'type', 0);   /* Zustand aus dem Abbild nach init() wiederherstellen (kein Speicherleck, kein neues Instanzieren) */
    if (this.kv) for (const [k, val] of this.kv) this.chainSet(X, k, val);
    new DataView(X.memory.buffer).setInt32(504492, this.mach === 2 ? 0 : 1, true);   /* Merker kommt aus dem Abbild: je Maschine neu setzen */
  }
  /* LFO -> FM-TONE-Parameter: die Kette liefert den LFO-Wert (inkl. Fade) pro Stimme, hier wird der
   * Parameter (Rohwert 0..127.99, ALGO 0..7) moduliert und als DSP-Wort in den Parameterblock der Stimme geschrieben. */
  setToneLfo(k, id, dep) { (this.tlfo || (this.tlfo = [null, null, null]))[k] = ((id >= 33 && id <= 72) || id === 96) ? { id, dep: +dep || 0 } : null; this.tlfoOn = this.tlfo.some(x => x); }
  applyToneLfo(v) {
    const FTL = (typeof FTLIB !== 'undefined') ? FTLIB : require('./ftlib.js'), WTL = this.mach === 1 ? ((typeof WTLIB !== 'undefined') ? WTLIB : require('./wtlib.js')) : this.mach === 3 ? ((typeof SWLIB !== 'undefined') ? SWLIB : require('./swlib.js')) : null;
    const dv = new DataView(this.chain[v].memory.buffer), acc = new Map(), prev = this.tmod || (this.tmod = Array.from({ length: Synth.NV }, () => new Set()));
    const sm = this.vs[v].mods; if (sm) for (const [id, d] of sm) if ((id >= 33 && id <= 72)) acc.set(id, (acc.get(id) || 0) + d);
    for (let k = 0; k < 3; k++) { const t = this.tlfo && this.tlfo[k]; if (!t) continue; const o = dv.getInt32(0xae580 + 0x1c * k, true) / 2147483648; acc.set(t.id, (acc.get(t.id) || 0) + t.dep * o); }
    const ids = new Set([...acc.keys(), ...prev[v]]), rec = this.trec, w = {};
    this.volMod[v] = (acc.get(96) || 0) + ((sm && sm.get(96)) || 0);   /* LFO -> AMP VOL (Anzeige-Einheiten), wirkt in genChunk */
    for (const id of ids) {
      if (id === 96) continue;
      const base = (rec[28 + 2 * id] << 8) | rec[29 + 2 * id], m = acc.get(id) || 0;
      let r = base;
      if (WTL) { r = Math.max(0, Math.min(0x7fff, Math.round(base + m * 256))); WTL.idToWords(id, r, w); continue; }
      if (id === 33) { const a = Math.max(0, Math.min(7, Math.round((base >> 8) + m * 8 / 128))); r = a << 8; }
      else r = Math.max(0, Math.min(0x7fff, Math.round(base + m * 256)));
      FTL.slotToWords(id - 8, r, w);
    }
    this.recWrite(v, w);
    prev[v] = new Set(acc.keys());
  }
  /* Parameterwörter einer Stimme schreiben: WAVETONE -> Record des Moduls (Wörter 39..66), sonst Parameterblock der Firmware-Engine */
  recWrite(v, w) {
    if (this.mach === 1) { const r = this.wtRecU(v); for (const k in w) { const i = k - 39; if (i >= 0 && i < 28) r[i] = w[k] >>> 0; } return; }
    if (this.mach === 3) { const r = this.swRecU(v); for (const k in w) { const i = k - 99; if (i >= 0 && i < 11) r[i] = w[k] >>> 0; } return; }
    { const r = this.ftRecU(v); for (const k in w) { const i = +k; if (i >= 0 && i < 40) r[i] = w[k] >>> 0; } }
  }
  wtRecU(v) { let r = this.wtRec[v]; if (!r || r.buffer !== this.wt.memory.buffer) { r = this.wtRec[v] = new Uint32Array(this.wt.memory.buffer, this.wt.wt_rec(v), 28); this.wtOut[v] = new Float32Array(this.wt.memory.buffer, this.wt.wt_out(v), 32); } return r; }
  ftRecU(v) { let r = this.ftRec[v]; if (!r || r.buffer !== this.ft.memory.buffer) { r = this.ftRec[v] = new Uint32Array(this.ft.memory.buffer, this.ft.ft_rec(v), 40); this.ftOut[v] = new Float32Array(this.ft.memory.buffer, this.ft.ft_out(v), 32); } return r; }
  swRecU(v) { let r = this.swRec[v]; if (!r || r.buffer !== this.sw.memory.buffer) { r = this.swRec[v] = new Uint32Array(this.sw.memory.buffer, this.sw.sw_rec(v), 11); this.swOut[v] = new Float32Array(this.sw.memory.buffer, this.sw.sw_out(v), 32); } return r; }
  setMachine(m) {
    m = (m === 1 || m === 2 || m === 3) ? m : 0; if (m === this.mach) return;
    if (m === 1 && !this.wt) return;
    if (m === 3 && !this.sw) return;
    for (let v = 0; v < Synth.NV; v++) { const s = this.vs[v]; if (s.on) { s.on = false; this.chain[v].midi(0x80, s.cnote, 0); } s.pendOn = s.pendOff = false; }
    this.mach = m; if (this.tmod) this.tmod = null; this.held = []; this.monoV = -1; this.lastV = -1;
    for (const X of this.chain) new DataView(X.memory.buffer).setInt32(504492, m === 2 ? 0 : 1, true);
  }
  setPreset(words, rec, keepChain, mach) {
    if (mach !== undefined) this.setMachine(mach);
    this.trec = Uint8Array.from(rec); this.vol = ((rec[28 + 192] << 8) | rec[29 + 192]) / 256;
    for (let v = 0; v < Synth.NV; v++) this.recWrite(v, words);
    this.oct = (rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB]);
    if (!keepChain) this.setChain("state", JSON.stringify(Synth.toState(rec)));
  }
  static toState(rec) {
    const FMD = {33:"tune",34:"stim",35:"sdep",36:"fold",37:"algo",38:"fdbk",39:"opc",40:"opab",41:"deca",42:"enda",43:"rata",44:"moda",45:"decb",46:"endb",47:"ratb",48:"modb",49:"hold",56:"dec",58:"phc",57:"lev",59:"nrst",60:"nrm",61:"nhld",53:"ndec",51:"nbase",52:"nwdth",62:"gran",54:"nlev"};
    const TRK = {76:"env",77:"del_f",78:"atk",79:"dec_f",80:"sus_f",81:"rel_f",82:"keyt",83:"base",84:"wdth",85:"rset_f",87:"aatk",88:"ahold",89:"adec",90:"asus",91:"arel",97:"amode",98:"arset",105:"bwrt",104:"over",106:"odrt",102:"srr",103:"srrt"};
    const ONOFF = new Set(["nrst","nrm","rset_f","arset","amode","bwrt","odrt","srrt"]);
    const fv = rec[245], raw = i => (rec[28 + 2 * i] << 8) | rec[29 + 2 * i], st = {}, rnd = Math.round;
    for (const [i, k] of Object.entries({ ...FMD, ...TRK })) { const v = (Synth.FINE[k] !== undefined || Synth.DFRAC.has(k)) ? raw(+i) / 256 : rnd(raw(+i) / 256); st[k] = ONOFF.has(k) ? (v ? 1 : 0) : (k === "algo" ? Math.min(v, 6) : Math.min(v, 127)); }
    st.ftype = fv <= 5 ? fv : 0; st.freq = raw(74) / 256; st.reso = raw(75) / 256; if (fv === 0 || fv === 4 || fv === 3 || fv === 5) st.type = raw(73) / 256;
    if (fv === 2) { st.type = raw(75) / 256; st.reso = raw(73) / 256; }   /* Equalizer: Preset-Id 75 = GAIN, 73 = Q; die Kette rechnet GAIN im Feld 'type', Q im Feld 'reso' (an 808SN/808RS-Aufnahmen geprüft) */   /* bei Comb-/Comb+ ist das der LPF im Rückkopplungszweig */
    st.br = Math.min(127, raw(101) >> 8); st.level = 100; st.oct = rec[0xFB] > 127 ? rec[0xFB] - 256 : rec[0xFB];   /* Transponierung: wirkt in der Kette auf den Keytrack */ st.lfopoly = rec[0x144] ? 1 : 0;
    const DKEYS = null;
    for (let n = 0; n < 3; n++) { const p = "l" + (n + 1), r = b => raw(b + n);
      st[p + "spd"] = (r(1) - 16384) / 256; st[p + "fade"] = (r(9) - 16384) / 256; st[p + "dep"] = Math.max(-128, Math.min(127.99, (r(29) - 16384) / 128));   /* Feinwerte: die Kette nimmt Bruchzahlen direkt */
      const m = r(5) >> 8; st[p + "mult"] = Math.min(23, m); st[p + "wave"] = Math.min(6, r(17) >> 8); st[p + "mode"] = Math.min(4, r(25) >> 8); st[p + "sph"] = r(21) >> 8; st[p + "dest"] = 0; }
    st.lfosync = 0;
    if (st.ftype === 4) Object.assign(st, Synth.legMap(st));   /* Legacy LP/HP: Näherung über den Multimode-Filter (wie in der Seite) */
    return st;
  }
  static legMap(o) {   /* aus Rauschmessungen in der Firmware-DSP: LP -> TYPE 0, FREQ+0,5, RESO 0,95*127*(R/127)^1,5; HP -> TYPE 112, FREQ-2; OFF -> offen */
    const F = Math.max(0, Math.min(127.99, +o.freq || 0)), R = Math.max(0, Math.min(127.99, +o.reso || 0)), t = Math.max(0, Math.min(2, Math.round(+o.type || 0)));
    if (t === 2) return { ftype: 0, freq: 127, reso: 0, type: 0 };
    if (t === 1) return { ftype: 0, freq: Math.max(0, F - 2), reso: R, type: 112 };
    return { ftype: 0, freq: Math.min(127.99, F + 0.5), reso: 0.95 * 127 * Math.pow(R / 127, 1.5), type: 0 };
  }
  allocVoice() {
    let v = -1;
    for (let i = 0; i < this.maxVoices; i++) if (!this.vs[i].on) { v = i; break; }
    if (v < 0) { let o = 1e18; for (let i = 0; i < this.maxVoices; i++) if (this.vs[i].age < o) { o = this.vs[i].age; v = i; } }
    return v;
  }
  /* PLAY MODE: 0 POLY, 1 POLY M.LFO, 2 MONO, 3 MONO LEG. – bei MONO eine Stimme mit Notenstapel (MONO NOTE PRIO: LAST/LOW/HIGH) */
  noteOn(note, vel) {
    const ts = this.ts;
    if (ts.play < 2) return this.voiceOn(this.allocVoice(), note, vel);
    const before = this.held.filter(n => n !== note).length; this.held = this.held.filter(n => n !== note); this.held.push(note);
    if (this.prioNote() !== note) return this.monoV;                 /* neue Taste hat keine Priorität: klingende Note bleibt */
    let v = this.monoV; const s = v >= 0 ? this.vs[v] : null;
    if (ts.play === 3 && s && s.on && s.held && before > 0) { this.legato(v, note); return v; }   /* MONO LEG.: gebunden, kein Neuanschlag */
    for (let i = 0; i < Synth.NV; i++) if (i !== v && this.vs[i].on) { this.vs[i].on = false; this.chain[i].midi(0x80, this.vs[i].cnote, 0); }
    if (v < 0 || v >= this.maxVoices) v = 0;
    this.monoV = v; return this.voiceOn(v, note, vel);
  }
  prioNote() { const h = this.held; if (!h.length) return -1; const p = this.ts.prio; return p === 1 ? Math.min(...h) : p === 2 ? Math.max(...h) : h[h.length - 1]; }
  /* Portamento (Firmware 0x40138944): Ausgangstonhöhe je TYPE – TRACK: zuletzt angeschlagene Stimme der Spur, VOICE: eigene Stimme,
     LEGATO ONLY: wie TRACK, aber nur wenn noch eine Taste gehalten ist */
  glideFrom(v, anyHeld) {
    const ts = this.ts; if (!ts.port) return null;
    if (ts.ptype === 1) { const s = this.vs[v]; return s.pcOk ? s.pc : null; }
    if (ts.ptype === 2 && !anyHeld) return null;
    const lv = this.lastV; if (lv < 0 || !this.vs[lv].pcOk) return null; return this.vs[lv].pc;
  }
  glideStart(s, from, note) { s.pt = note; s.g1 = from == null ? 0 : (from - note) * this.ts.pamt / 100; s.gp = s.g1 ? 0 : 1; s.pc = note + s.g1; s.pcOk = true; }
  glideTick(s, k = 1) {      /* einmal je 32-Sample-Block bei 48 kHz (= ein Frame der Firmware); k: Blocklänge relativ dazu */
    const ts = this.ts; if (s.gp >= 1 || !ts.port) { s.gp = 1; if (s.pt !== undefined) s.pc = s.pt; return; }
    if (ts.pstyle) { const d3 = Math.round(s.g1), x = s.pt + d3 * (1 - s.gp); s.pc = d3 > 0 ? Math.ceil(x - 1e-7) : Math.floor(x + 1e-7); }   /* GLISSANDO: Halbtonstufen */
    else s.pc = s.pt + s.g1 * (1 - s.gp);
    if (ts.pgate && !s.held) return;                                     /* GATING: ohne gehaltene Taste bleibt das Glide stehen */
    const T = ts.ptab ? ts.ptab[Math.max(0, Math.min(127, ts.ptim | 0))] / 2147483648 : 1;
    let d; if (ts.pslope) d = T;                                          /* CONSTANT TIME: feste Dauer */
    else { const n = Math.floor(Math.abs(s.g1)); if (!n) d = 1; else { d = T / n; d = d > 1 / 36 ? 1 : d * 36; } }   /* CONSTANT RATE: 36 Halbtöne in der Zeit von CONSTANT TIME */
    s.gp = Math.min(1, s.gp + d * k);
  }
  legato(v, note) {   /* Tonwechsel ohne Neuanschlag (Hüllkurven laufen weiter) */
    const s = this.vs[v]; this.glideStart(s, this.ts.port ? s.pc : null, note); s.note = note;
    this.calcMods(s); this.volMod[v] = (s.mods && s.mods.get(96)) || 0; this.applyChainMods(v);
  }
  /* Keytracking und Velocity-Mod (Firmware-Kernel 0x400db3cc, EMAC fraktional): Änderung = Tiefe x (Note - 60) / 8 bzw. Tiefe x Velocity / 128,
     auf den Parameterwert des Ziels (0..127,99) */
  calcMods(s) {
    const ts = this.ts, m = new Map(), vel = Math.max(0, Math.min(127, Math.round(s.vel * 127)));
    for (const e of ts.vm || []) if (e && e.id) m.set(e.id, (m.get(e.id) || 0) + e.dep * vel / 128);
    for (const e of ts.kt || []) if (e && e.id) m.set(e.id, (m.get(e.id) || 0) + e.dep * (s.note - 60) / 8);
    s.mods = m.size ? m : null;
  }
  static MODK_FMD = { 33: 'tune', 34: 'stim', 35: 'sdep', 36: 'fold', 37: 'algo', 38: 'fdbk', 39: 'opc', 40: 'opab', 41: 'deca', 42: 'enda', 43: 'rata', 44: 'moda', 45: 'decb', 46: 'endb', 47: 'ratb', 48: 'modb', 49: 'hold', 51: 'nbase', 52: 'nwdth', 53: 'ndec', 54: 'nlev', 56: 'dec', 57: 'lev', 58: 'phc', 59: 'nrst', 60: 'nrm', 61: 'nhld', 62: 'gran' };   /* FM DRUM: Keytracking/Velocity-Mod auf die Kettenparameter */
  static MODK = { 73: 'type', 74: 'freq', 75: 'reso', 76: 'env', 77: 'del_f', 78: 'atk', 79: 'dec_f', 80: 'sus_f', 81: 'rel_f', 82: 'keyt', 83: 'base', 84: 'wdth', 87: 'aatk', 88: 'ahold', 89: 'adec', 90: 'asus', 91: 'arel', 102: 'srr', 104: 'over',
    1: 'l1spd', 2: 'l2spd', 3: 'l3spd', 9: 'l1fade', 10: 'l2fade', 11: 'l3fade', 21: 'l1sph', 22: 'l2sph', 23: 'l3sph', 29: 'l1dep', 30: 'l2dep', 31: 'l3dep' };
  baseOf(k) { if (this.kv && this.kv.has(k)) return this.kv.get(k); return this.stObj ? this.stObj[k] : undefined; }
  applyChainMods(v) {
    const s = this.vs[v], X = this.chain[v], pm = s.cmods || new Map(), nm = new Map(), ft = +this.baseOf('ftype');
    if (s.mods) for (const [id, d] of s.mods) { let k = (this.mach === 2 && Synth.MODK_FMD[id]) || Synth.MODK[id]; if (!k) continue; if (ft === 2) { if (id === 73) k = 'reso'; else if (id === 75) k = 'type'; } nm.set(k, (nm.get(k) || 0) + d); }
    for (const k of new Set([...pm.keys(), ...nm.keys()])) {
      const b = +this.baseOf(k); if (!isFinite(b)) continue; const d = nm.get(k) || 0;
      let lo = 0, hi = 127.99, f = 1; if (/^l[123](spd|fade)$/.test(k)) { lo = -64; hi = 63.99; } else if (/^l[123]dep$/.test(k)) { lo = -128; hi = 127.99; f = 2; }
      let x = Math.max(lo, Math.min(hi, b + d * f)); if (Synth.FINE[k] === undefined && !Synth.DFRAC.has(k) && !/^l[123]/.test(k)) x = Math.round(x);
      this.chainSet(X, k, x);
    }
    s.cmods = nm.size ? nm : null;
  }
  voiceOn(v, note, vel) {
    const ts = this.ts; let anyHeld = this.held.length > 1; for (let i = 0; i < Synth.NV; i++) if (i !== v && this.vs[i].on && this.vs[i].held) anyHeld = true;
    const from = this.glideFrom(v, anyHeld);
    const s = this.vs[v]; if (s.used) { this.resetChain(v); s.cmods = null; } s.used = true; s.on = true; s.held = true; s.vg = -1; s.note = note; s.vel = vel; s.pendOn = true; s.pendOff = false; s.age = ++this.age; s.quiet = 0; s.rel = 0;
    const X = this.chain[v]; s.cnote = Math.max(0, Math.min(127, note + (this.chainOff !== undefined ? this.chainOff : 0))); X.midi(0x90, s.cnote, Math.max(1, Math.round(vel * 127)));
    /* Die Kette setzt beim Start einer freien Stimme ihre LFOs zurück. Am Gerät laufen die LFOs (FREE/HOLD) aber im Hintergrund weiter:
       Phase und Zufallszustand des durchlaufenden LFOs einsetzen und den "schon initialisiert"-Merker setzen. TRIG/ONE/HALF setzen danach selbst zurück. */
    const dv = new DataView(X.memory.buffer), G = this.lfoG;
    for (let k = 0; k < 3; k++) { dv.setInt32(Synth.LFO_ST + 28 * k, G.ph[k], true); dv.setUint8(Synth.LFO_FLAG + k, 1); }
    if (G.rng) { dv.setInt32(Synth.LFO_RNG, G.rng[0], true); dv.setInt32(Synth.LFO_RNG + 4, G.rng[1], true); }
    this.glideStart(s, from, note);
    s.vcg = this.vcT[Math.max(0, Math.min(4, ts.vcur | 0)) * 128 + Math.max(0, Math.min(127, Math.round(vel * 127)))];   /* VELOCITY TO VOL */
    this.calcMods(s); this.volMod[v] = (s.mods && s.mods.get(96)) || 0; this.applyChainMods(v);
    this.lastV = v;
    return v;
  }
  noteOff(note) {
    if (this.ts.play >= 2) {
      const i = this.held.indexOf(note); if (i >= 0) this.held.splice(i, 1);
      const v = this.monoV; if (v < 0) return; const s = this.vs[v]; if (!s.on || !s.held || s.note !== note) return;
      if (this.held.length) { this.legato(v, this.prioNote()); return; }   /* zurück zur gehaltenen Taste, ohne Neuanschlag */
      s.held = false; s.pendOff = true; this.chain[v].midi(0x80, s.cnote, 0); return;
    }
    for (let i = 0; i < this.maxVoices; i++) { const s = this.vs[i]; if (s.on && s.held && s.note === note) { s.held = false; s.pendOff = true; this.chain[i].midi(0x80, s.cnote, 0); } } }
  allOff() { this.held = []; for (let i = 0; i < Synth.NV; i++) { const s = this.vs[i]; if (s.on) { s.held = false; s.pendOff = true; this.chain[i].midi(0x80, s.cnote, 0); } } }
  static HEAD = 4;   /* Kette dn2t: Ausgangspegel 0,1 statt 0,4 (12 dB Reserve vor ihrem Soft-Limiter), hier ausgeglichen */
  static lim(x) { const a = x < 0 ? -x : x; if (a <= 0.8) return x; const y = 0.8 + 0.2 * Math.tanh((a - 0.8) * 5); return x < 0 ? -y : y; }   /* Soft-Limiter der Kette, jetzt nach der Lautstärke */
  static volG(x) { x = Math.max(0, Math.min(127.996, x)) / 110; return x * x; }
  static f2b(x) { const b = Synth._fb || (Synth._fb = new DataView(new ArrayBuffer(4))); b.setFloat32(0, x, true); return b.getUint32(0, true); }
  wtBlock(v, out) {  // 32 Samples der WaveTone-Stimme v bei 44,1 kHz (Modul wt.wasm)
    const s = this.vs[v], W = this.wt, note = (s.pcOk ? s.pc : s.note) + this.oct;
    this.wtRecU(v);
    if (this.tlfoOn || (this.tmod && this.tmod[v].size) || this.vs[v].mods) this.applyToneLfo(v);   /* LFO/Modulation schreibt direkt in den Record des Moduls */
    W.wt_note(v, note);
    if (s.pendOff && !s.pendOn) { W.wt_off(v); s.pendOff = false; }   /* Note-Off-Merker (Render löscht ihn) */
    W.wt_upd(v);
    if (s.pendOn) { W.wt_trig(v, note); s.pendOn = false; }            /* ein gleichzeitiges Note-Off wirkt (wie am Gerät) erst im nächsten Block */
    W.wt_render(v);
    const o = this.wtOut[v], g = this.oscGain; for (let i = 0; i < 32; i++) out[i] = o[i] * g;
  }
  ftBlock(v, out) {  // 32 Samples der FM-TONE-Stimme v bei 44,1 kHz (Modul ft.wasm)
    const s = this.vs[v], W = this.ft;
    this.ftRecU(v);
    if (this.tlfoOn || (this.tmod && this.tmod[v].size) || this.vs[v].mods) this.applyToneLfo(v);   /* schreibt direkt in den Record des Moduls */
    const on = s.pendOn ? 1 : 0, off = (!on && s.pendOff) ? 1 : 0; s.pendOn = false; if (off) s.pendOff = false;   /* Note-Off im Anschlag-Block wirkt erst im nächsten Block (Gate-Wort) */
    W.ft_block(v, (s.pcOk ? s.pc : s.note) + this.oct, on, off);
    const o = this.ftOut[v], g = this.oscGain; for (let i = 0; i < 32; i++) out[i] = o[i] * g;
  }
  swBlock(v, out) { // 32 Samples der SWARMER-Stimme v bei 44,1 kHz (Modul sw.wasm)
    const s = this.vs[v], W = this.sw;
    this.swRecU(v);
    W.sw_note(v, (s.pcOk ? s.pc : s.note) + this.oct);
    s.pendOff = false;                                               /* Swarmer kennt kein Note-Off; die Hüllkurve macht die Kette */
    if (this.tlfoOn || (this.tmod && this.tmod[v].size) || this.vs[v].mods) this.applyToneLfo(v);   /* schreibt direkt in den Record des Moduls */
    W.sw_upd(v);
    if (s.pendOn) { W.sw_trig(v); s.pendOn = false; }               /* Anschlag: Startphasen der 7 Oszillatoren (nach dem Update, wie am Gerät) */
    W.sw_render(v);
    const o = this.swOut[v], g = this.oscGain; for (let i = 0; i < 32; i++) out[i] = o[i] * g;
  }
  genChunk() {        // 128 Samples bei 44,1 kHz
    const L = this.mixL, R = this.mixR; L.fill(0); R.fill(0);
    const G = this.lfoG; let seen = false;
    for (let v = 0; v < Synth.NV; v++) {
      const s = this.vs[v]; if (!s.on) continue;
      const X = this.chain[v]; let dv = new DataView(X.memory.buffer); const p0 = [0, 1, 2].map(k => dv.getInt32(Synth.LFO_ST + 28 * k, true));
      X.render();
      dv = new DataView(X.memory.buffer);   /* LFO-Hintergrundlauf mitführen: Phase, Schritt je Block, Zufallsgenerator */
      for (let k = 0; k < 3; k++) { const p = dv.getInt32(Synth.LFO_ST + 28 * k, true); let d = p - p0[k]; if (d > 10800000) d -= 21600000; else if (d < -10800000) d += 21600000; G.ph[k] = p; G.inc[k] = d; }
      G.rng = [dv.getInt32(Synth.LFO_RNG, true), dv.getInt32(Synth.LFO_RNG + 4, true)]; seen = true; const buf = X.memory.buffer; let o = this.ov[v]; if (!o || o.buffer !== buf) o = this.ov[v] = new Float32Array(buf, 720896, 128); let pk = 0;   /* Float-Abgriff vor der Int16-Wandlung (volle Auflösung) */
      let fg = 1; if (!s.held) { s.rel = (s.rel || 0) + 1; if (s.rel > 700) fg = Math.max(0, 1 - (s.rel - 700) / 300); }   /* Notbremse: nach ~2 s Release 1 s ausblenden, dann Stimme sicher frei */
      const gt = Synth.volG(this.vol + this.volMod[v]), g0 = s.vg >= 0 ? s.vg : gt; s.vg = gt;   /* AMP VOL wie in der Firmware: Pegel (VOL/128)^2, Wechsel als Rampe über den Block; normiert auf VOL 110 (Init) */
      const vg = s.vcg !== undefined ? s.vcg : 1;
      for (let i = 0; i < 128; i++) { const l = o[i] * (32767 * Synth.HEAD) * fg * vg * (g0 + (gt - g0) * (i + 1) / 128); L[i] += l; R[i] += l; const a = Math.abs(l) * 2; if (a > pk) pk = a; }
      if (!s.held) { s.quiet = pk < 3 ? s.quiet + 1 : 0; if (s.quiet > 40 || s.rel >= 1000) { s.on = false; this.chain[v].midi(0x80, s.cnote, 0); } }
    }
    if (!seen) for (let k = 0; k < 3; k++) { let p = G.ph[k] + G.inc[k]; if (p >= 21600000) p -= 21600000; else if (p < 0) p += 21600000; G.ph[k] = p; }   /* keine Stimme aktiv: LFOs laufen im Hintergrund weiter */
    const k = this.gain / 32768;
    for (let i = 0; i < 128; i++) { const w = this.qw & 8191; this.qL[w] = Synth.lim(L[i] * k); this.qR[w] = Synth.lim(R[i] * k); this.qw++; }
  }
  render(L, R, n) {
    const step = 44100 / this.sr;
    for (let i = 0; i < n; i++) {
      while (this.qw - this.qr < 3) this.genChunk();
      if (step === 1) { const k = this.qr & 8191; L[i] = this.qL[k]; R[i] = this.qR[k]; this.qr++; }
      else { const k0 = this.qr & 8191, k1 = (this.qr + 1) & 8191, f = this.frac; L[i] = this.qL[k0] * (1 - f) + this.qL[k1] * f; R[i] = this.qR[k0] * (1 - f) + this.qR[k1] * f; this.frac += step; while (this.frac >= 1) { this.frac -= 1; this.qr++; } }
    }
  }
  setLimit(n) {      /* Stimmenzahl begrenzen; überzählige (älteste) Stimmen sofort beenden */
    this.maxVoices = n;
    for (;;) { let c = 0, o = 1e18, ov = -1; for (let i = 0; i < Synth.NV; i++) { const s = this.vs[i]; if (s.on) { c++; if (s.age < o) { o = s.age; ov = i; } } }
      if (c <= n || ov < 0) break; this.vs[ov].on = false; this.chain[ov].midi(0x80, this.vs[ov].cnote, 0); }
  }
  bench() {          /* Rechenzeit pro 128-Sample-Block mit einer Stimme (ms) */
    this.allOff(); const keep = this.maxVoices; this.maxVoices = 1; this.noteOn(60, 1);
    for (let k = 0; k < 3; k++) this.genChunk();
    const t0 = Date.now(); let n = 0; while (Date.now() - t0 < 30 || n < 6) { this.genChunk(); n++; }
    const ms = (Date.now() - t0) / n; this.vs[0].on = false; this.chain[0].midi(0x80, 60, 0); this.maxVoices = keep; this.qr = this.qw = 0; this.frac = 0; return ms;
  }
  anyActive() { return this.vs.some(s => s.on); }
}
if (typeof module !== 'undefined') module.exports = { Synth };
