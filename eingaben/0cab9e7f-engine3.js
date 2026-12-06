// CLANK machine v3 - pitch-locked FM percussion engine (one algorithm, closing filter).  Not for the Digitone II; every formula below was read out of
// the FM DRUM control code (knob -> physical value), so a knob value K (0..127) means exactly what it means there:
//   ratio = K/4            index (cycles of phase) = (K/127)^2        feedback (cycles) = (K/127)^2
//   level end = K/127      hold = (K/127)^2 s                          wave position = K/4 (two neighbours, linear morph)
//   fold gain = (K/127)^2 + 0.07, wet = min(16K/127, 1)               pitch sweep start = 1 + 16 (K/127)^2
// Decay / sweep times come from a 128-entry table (the firmware's own coefficients).
'use strict';
(function () {
const C = @@CONSTS@@;
const SR = 44100, TWO = 2;
const wv = (t, ph) => { const x = (ph - Math.floor(ph)) * 1024, i = Math.floor(x), f = x - i; return t[i] + (t[i + 1] - t[i]) * f; };
// the two fixed waveforms: mean harmonic spectrum of all CLANK presets (carrier OP.C, modulators OP.AB), a smoothed sawtooth
function fromSpec(a) { const w = new Float64Array(1025); for (let i = 0; i <= 1024; i++) { let s = 0; for (let h = 1; h <= a.length; h++) if (a[h - 1]) s += a[h - 1] * Math.sin(2 * Math.PI * h * i / 1024); w[i] = s; } return w; }
const WCAR = fromSpec(C.waveC), WM = fromSpec(C.waveM);
const kc = k => Math.min(127, Math.max(0, k));
const sq = k => { const p = kc(k) / 127; return p * p; };
const interp = (tab, k) => { k = kc(k); const i = Math.min(126, Math.floor(k)), f = k - i; return tab[i] + (tab[i + 1] - tab[i]) * f; };
const ratio = k => Math.max(0.001, kc(k) / 4);
const SHAPES = ['exp', 'tri'], TARGETS = ['', 'ratb', 'moda', 'modb', 'fold'];
// the sweep curves of the one-shot modulators (shape of the Digitone LFO cycle, length in ms)
// LFO fade: ms > 0 fades the modulation out over that time, ms < 0 fades it in (linear, as in the firmware's level ramp)
const fadeLvl = (ms, t) => !ms ? 1 : ms > 0 ? Math.max(0, 1 - t / (ms * 0.001)) : Math.min(1, t / (-ms * 0.001));
const e12 = u => u >= 1 ? 0 : Math.pow(2, -12 * u) - 1 / 4096;
const trih = u => u >= 0.5 ? 0 : 1 - Math.abs(4 * u - 1);
// the two one-shot sweeps are the same for every sound (taken from the CLANK presets): Ratio B and Fold
const SWEEPS = [{ t: 'ratb', shape: 'exp', dep: -128, ms: 500 / 3, fade: 0 }, { t: 'fold', shape: 'exp', dep: 57.6094, ms: 625.535, fade: 0 }];
// MACRO: one knob 0..1 drives every operator value (ratios, indices, decays, operator D) along a path through six nodes.
// Nodes at 0 = CLANK16, 0.3 = CLANK11, 1 = AMBOSS 1 are exact; the other three were computed by least squares on the spectral
// distance to the other presets.  Between the nodes everything moves linearly (operator D ratio: exponentially).
const MACRO = {"POS": [0, 0.3, 0.5, 0.7, 0.85, 1], "KS": ["rata", "moda", "ratb", "modb", "decb", "endb", "dec", "dRatio", "dDepth"], "nodes": [{"rata": 13.8242, "moda": 68, "ratb": 24.168, "modb": 127, "decb": 127, "endb": 0, "dec": 102.0977, "dRatio": 1.6238699767019287, "dDepth": 5.2109}, {"rata": 13.8242, "moda": 89, "ratb": 24.168, "modb": 98, "decb": 109.9297, "endb": 64, "dec": 94.9336, "dRatio": 1.7752466124959851, "dDepth": 2.5859}, {"rata": 16.051285714285715, "moda": 97.37093119026835, "ratb": 23.557142857142857, "modb": 100.22065464220792, "decb": 108.27466121586143, "endb": 56.84483127268516, "dec": 76.40445064835626, "dRatio": 2.5835452435578348, "dDepth": 4.437035418816302}, {"rata": 18.89764635936892, "moda": 108.73342052263494, "ratb": 22.637203487349158, "modb": 80.6465132575101, "decb": 114.05101986096287, "endb": 92.27474968196601, "dec": 99.5030625816609, "dRatio": 3.1340933031731, "dDepth": 4.644147780421022}, {"rata": 20.62849011385999, "moda": 123.80998148730366, "ratb": 19.667080576766022, "modb": 85.50254357803564, "decb": 122.94186047628634, "endb": 83.84711812957545, "dec": 84.97593005988385, "dRatio": 5.796643403341271, "dDepth": 3.7245712288273403}, {"rata": 21.619, "moda": 127, "ratb": 22.03, "modb": 94.41, "decb": 116.45, "endb": 127, "dec": 68.518, "dRatio": 6.722, "dDepth": 7.67}]};
function macroParams(m) {
  m = Math.max(0, Math.min(1, +m || 0)); const N = MACRO.nodes, pos = MACRO.POS; let i = 0; while (i < pos.length - 2 && m > pos[i + 1]) i++;
  const u = (m - pos[i]) / (pos[i + 1] - pos[i]), a = N[i], b = N[i + 1], r = {};
  for (const k of MACRO.KS) r[k] = k === 'dRatio' ? a[k] * Math.pow(b[k] / a[k], u) : a[k] + (b[k] - a[k]) * u;
  return r;
}
function defaults() { return { tune: 0, fold: 0, macro: 0, close: 1.5 }; }
// Closing filter (the same for every preset): one pole, 6 dB/oct.  The cutoff falls exponentially from 128 x pitch (capped
// below Nyquist) to pitch/32 in `close` seconds, so it is a fixed relation to the harmonics on every key; when it is shut the voice ends.
const FC_HI = 128, FC_LO = 1 / 32;
function render(P, note, opt) {
  if (P.macro !== undefined) P = Object.assign({}, P, macroParams(P.macro));   // explicit values (importer) are used when there is no macro
  const closeS = Math.min(3, Math.max(1, P.close === undefined ? 1.5 : P.close)), n = Math.floor(closeS * SR), out = new Float32Array(n);
  const noFilter = opt && opt.noFilter, len = noFilter ? Math.floor(((opt && opt.secs) || 1) * SR) : n, o2 = noFilter ? new Float32Array(len) : out;
  const f0 = 440 * Math.pow(2, (note + P.tune - 69) / 12);       // one algorithm (Digitone A7): A modulates C, B is heard as its own tone
  const base = { rata: P.rata, ratb: P.ratb, moda: P.moda, modb: P.modb, fold: P.fold };
  const sl = SWEEPS;
  const kn = Object.assign({}, base);
  const cB = Math.exp(-1 / (interp(C.tau, P.decb) * SR)), cC = Math.exp(-1 / (interp(C.tau, P.dec) * SR));
  const endB = kc(P.endb) / 127;
  let eB = 1, eC = 1, phA = 0, phB = 0, phC = 0, phD = 0, lp = 0;
  const ampDef = 0.63675, capHz = 0.499 * SR, fcMax = 0.45 * SR, lnr = Math.log(FC_LO / FC_HI), fade = Math.floor(0.02 * SR);
  for (let i = 0; i < len; i++) {
    const t = i / SR;
    Object.assign(kn, base);
    for (const s of sl) { const v = s.shape === 'tri' ? trih(t / (s.ms * 0.001)) : e12(t / (s.ms * 0.001)); kn[s.t] = kc(kn[s.t] + s.dep * v * fadeLvl(s.fade, t)); }
    // operator D: triangle FM on the pitch of every other operator, frequency = dRatio x pitch
    phD += P.dRatio * f0 / SR; phD -= Math.floor(phD);
    const tri = phD < 0.25 ? 4 * phD : phD < 0.75 ? 2 - 4 * phD : 4 * phD - 4;
    const fn = f0 * (P.dDepth ? Math.pow(2, P.dDepth * tri / 12) : 1);
    const fC = fn;
    const fA = Math.min(capHz, ratio(kn.rata) * fn), fB = Math.min(capHz, ratio(kn.ratb) * fn);
    const mA2 = sq(kn.moda), mB2 = sq(kn.modb);
    const ampB = 0.318375 * mB2, ampC = ampDef - ampB;
    const oB = ampB * wv(WM, phB) * eB, oA = ampDef * wv(WM, phA);          // operator A has no envelope (its index stays constant)
    const oC = ampC * wv(WCAR, phC + mA2 * oA) * eC;
    let y = oC + oB;
    // fold: 4 stages  y k - 0.672 tanh(4 y)
    const g = sq(kn.fold) + 0.07, wet = Math.min(1, 16 * kc(kn.fold) / 127);
    if (wet > 0) { let x = Math.max(-1, Math.min(1, g * y)); const st = (v, k) => { v = Math.max(-1, Math.min(1, v)); return k * v - 0.672 * Math.tanh(4 * v); };
      x = st(x, 1.12); x = st(x, 1.12); x = st(x, 2.24); x = st(x, 1.12); y = wet * (x * 14 - y) + y; }
    y = Math.max(-1, Math.min(1, y));
    if (!noFilter) {                                                  // 6 dB/oct one-pole low-pass, exponential close, then the voice ends
      const fc = Math.min(fcMax, f0 * FC_HI * Math.exp(lnr * t / closeS));
      lp += (1 - Math.exp(-2 * Math.PI * fc / SR)) * (y - lp);
      y = lp * (i > len - fade ? (len - i) / fade : 1);               // 20 ms fade-out at the very end avoids a click
    }
    o2[i] = y;
    phB += fB / SR; phB -= Math.floor(phB); phA += fA / SR; phA -= Math.floor(phA); phC += fC / SR; phC -= Math.floor(phC);   // phase advances after the sample is read
    eC = eC * cC; eB = (1 - cB) * endB + eB * cB;        // y = v x, then v = end + (v - end) c
  }
  return o2;
}
const api = { WCAR, WM, render, defaults, ratio, sq, SR, SHAPES, TARGETS, SWEEPS, macroParams, C };
if (typeof module !== 'undefined') module.exports = api; else self.CLANK3 = api;
})();
