const fs = require('fs');
const [wf, snapf] = process.argv.slice(2);
const e = new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(wf)), {}).exports; e.ft_init();
const sn = fs.readFileSync(snapf); const n = sn.readUInt32LE(0); let o = 4 + 4 * n;
const mem = () => new Uint8Array(e.memory.buffer);
mem().set(sn.subarray(o, o + 0x160000), e.ft_l1()); o += 0x160000; mem().set(sn.subarray(o, o + 0x100000), e.ft_l2()); o += 0x100000; mem().set(sn.subarray(o, o + 0x200000), e.ft_ddr());
const L1 = new Uint32Array(e.memory.buffer, e.ft_l1(), 0x160000 / 4), l1 = a => (a - 0x240000) >> 2;
L1[l1(0x2436a0 + 0x2fc)] = 0x42700000; e.wt_upd(0); e.wt_trig(0, 0x42700000);
for (let pass = 0; pass < 4; pass++) {
  let tu = 0n, tr = 0n; const N = 300;
  for (let i = 0; i < N; i++) { const a = process.hrtime.bigint(); e.wt_upd(0); const b = process.hrtime.bigint(); e.wt_render(0); const c = process.hrtime.bigint(); tu += b - a; tr += c - b; }
  console.log('pass', pass, 'upd us', (Number(tu) / N / 1000).toFixed(1), 'render us', (Number(tr) / N / 1000).toFixed(1));
}
