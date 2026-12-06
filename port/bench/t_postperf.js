const fs=require('fs');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000),ddr0:d.subarray(o+0x460000,o+0x860000)};}
(async()=>{
 const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft5.wasm'),{});
 e.ft_init();const mem=()=>e.memory.buffer;const A=snap('/tmp/crv_A3.snap');
 const ts=[];
 for(let k=0;k<30;k++){
  new Uint8Array(mem(),e.ft_l1(),0x160000).set(A.l1);new Uint8Array(mem(),e.ft_l2(),0x100000).set(A.l2);new Uint8Array(mem(),e.ft_ddr(),0x200000).set(A.ddr);new Uint8Array(mem(),e.ft_ddr0(),0x400000).set(A.ddr0);
  const t0=process.hrtime.bigint();e.ft_post();ts.push(Number(process.hrtime.bigint()-t0)/1e3|0);
 }
 console.log(ts.join(' '));
})();
