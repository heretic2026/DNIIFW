/* SWARMER: Preset-Rohwert (u16) -> Stimmen-Record-Wort (Float), wie die DSP-Front es rechnet (gleiche Division wie WaveTone) */
(function (root) {
  const fr = Math.fround;
  const f32 = new Float32Array(1), u32 = new Uint32Array(f32.buffer);
  const bits = x => { f32[0] = x; return u32[0]; };
  function ndiv(r, D) { const C = fr(1 / D), x = fr(r), q = fr(x * C); let t = fr(q * D); t = fr(t - x); t = fr(t * C); return fr(q - t); }
  /* SYN-Id -> [Record-Wort (rel. 0x2554b8+0x234*v), Divisor]: TUNE, DET, MAIN, SWRM, MIX, M.OCT, ANIM, N.MOD */
  const MAP = { 33: [99, 32768], 34: [102, 32768], 35: [100, 30720], 36: [101, 30720], 37: [103, 32768], 38: [104, 32768], 39: [106, 32768], 40: [105, 32768], 41: [109, 25600] };   /* 41: PD (Erweiterung, wie WAVETONE PD1) */
  function idToWords(id, r, out) { const m = MAP[id]; if (m) out[m[0]] = bits(ndiv(r, m[1])); }
  function presetToRecord(rec) { const out = {}; for (let i = 33; i <= 41; i++) idToWords(i, (rec[28 + 2 * i] << 8) | rec[29 + 2 * i], out); return out; }
  const api = { ndiv, idToWords, presetToRecord, MAP };
  if (typeof module !== 'undefined') module.exports = api; else root.SWLIB = api;
})(typeof globalThis !== 'undefined' ? globalThis : this);
