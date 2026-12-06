/* WaveTone: Preset-Rohwert (u16) -> Stimmen-Record-Wort (Float), wie die DSP-Front es rechnet:
   q = r*C; w = q - (q*D - r)*C   (C = 1/D als Float, eine Newton-Korrektur, jede Operation auf Float gerundet) */
(function (root) {
  const fr = Math.fround;
  const f32 = new Float32Array(1), u32 = new Uint32Array(f32.buffer);
  const bits = x => { f32[0] = x; return u32[0]; };
  function ndiv(r, D) { const C = fr(1 / D), x = fr(r), q = fr(x * C); let t = fr(q * D); t = fr(t - x); t = fr(t * C); return fr(q - t); }
  /* SYN-Id -> [Record-Wort (rel. 0x2554b8+0x234*v), Divisor] */
  const MAP = { 33: [39, 32768], 34: [40, 30720], 35: [45, 32768], 36: [46, 25600], 37: [41, 25600], 38: [43, 32512],
    39: [47, 32768], 40: [48, 30720], 41: [54, 32768], 42: [52, 25600], 43: [49, 25600], 44: [51, 32512],
    45: [63, 32768], 46: [64, 32512], 47: [44, 32768], 48: [55, 32512], 49: [56, 32512], 50: [57, 32512],
    51: [59, 32512], 52: [61, 32512], 53: [62, 32512], 54: [60, 32768], 55: [58, 32768], 56: [65, 32768], 57: [66, 32768] };
  function idToWords(id, r, out) {
    const m = MAP[id]; if (!m) return;
    out[m[0]] = bits(ndiv(r, m[1]));
    if (id === 47) out[53] = out[44];          /* RSET wirkt auf beide Oszillatoren */
  }
  function presetToRecord(rec) { const out = {}; for (let i = 33; i <= 57; i++) idToWords(i, (rec[28 + 2 * i] << 8) | rec[29 + 2 * i], out); return out; }
  const api = { ndiv, idToWords, presetToRecord, MAP };
  if (typeof module !== 'undefined') module.exports = api; else root.WTLIB = api;
})(typeof globalThis !== 'undefined' ? globalThis : this);
