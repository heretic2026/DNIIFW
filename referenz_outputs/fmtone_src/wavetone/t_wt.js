// WaveTone im Wasm (ft21h) gegen VM-Serie: node t_wt.js ft21h.wasm ser_init.snap ser.bin
const fs = require('fs');
const [wf, snapf, serf] = process.argv.slice(2);
const e = new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(wf)), {}).exports; e.ft_init();
const sn = fs.readFileSync(snapf); const n = sn.readUInt32LE(0); let o = 4 + 4 * n;
const mem = () => new Uint8Array(e.memory.buffer);
mem().set(sn.subarray(o, o + 0x160000), e.ft_l1()); o += 0x160000;
mem().set(sn.subarray(o, o + 0x100000), e.ft_l2()); o += 0x100000;
mem().set(sn.subarray(o, o + 0x200000), e.ft_ddr()); o += 0x200000;
const L1 = new Uint32Array(e.memory.buffer, e.ft_l1(), 0x160000 / 4), DD = new Uint32Array(e.memory.buffer, e.ft_ddr(), 0x200000 / 4);
const l1 = a => (a - 0x240000) >> 2, dd = a => (a - 0x80400000) >> 2;
const S = fs.readFileSync(serf); let p = 0; const u32 = () => { const x = S.readUInt32LE(p); p += 4; return x; };
const nb = u32(); let bad = 0, t = 0, calls = 0;
for (let b = 0; b < nb; b++) {
  const rec = [], mb = [];
  for (let v = 0; v < 16; v++) { const r = []; for (let k = 0; k < 28; k++) r.push(u32()); rec.push(r); const m = []; for (let k = 0; k < 4; k++) m.push(u32()); mb.push(m); }
  const nt = u32(), trig = new Map();
  for (let i = 0; i < nt; i++) { const v = u32(); const lo = u32(), hi = u32(); trig.set(v, ((lo >>> 8) | (hi << 24)) >>> 0); }
  const out = []; for (let i = 0; i < 512; i++) out.push(u32());
  const st = []; for (let i = 0; i < 16 * 0x30c / 4; i++) st.push(u32());
  const t0 = process.hrtime.bigint();
  for (let v = 0; v < 16; v++) {
    for (let k = 0; k < 28; k++) L1[l1(0x2554b8 + 0x234 * v + 4 * (39 + k))] = rec[v][k];
    for (let k = 0; k < 4; k++) L1[l1(0x2436a0 + 0x30c * v + 0x2fc + 4 * k)] = mb[v][k];
    let r = e.wt_upd(v); if (r) console.log('b', b, 'v', v, 'upd trap', r, e.ft_trap_pc().toString(16));
    if (trig.has(v)) { r = e.wt_trig(v, trig.get(v)); if (r) console.log('trig trap', r); }
  }
  for (let v = 0; v < 16; v++) { const r = e.wt_render(v); if (r) console.log('b', b, 'v', v, 'render trap', r, e.ft_trap_pc().toString(16)); }
  t += Number(process.hrtime.bigint() - t0); calls += 16;
  let bo = 0, bs = 0;
  for (let i = 0; i < 512; i++) if (DD[dd(0x804acf90) + i] !== out[i]) bo++;
  for (let i = 0; i < st.length; i++) if (L1[l1(0x2436a0) + i] !== st[i]) bs++;
  if (bo || bs) console.log('block', b, 'out mismatches', bo, 'state mismatches', bs);
  bad += bo + bs;
}
console.log(bad ? 'FAIL' : 'PASS', bad, 'blocks', nb, 'avg us per voice (upd+render)', (t / calls / 1000).toFixed(1));
