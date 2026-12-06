const fs=require('fs');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000),ddr0:d.subarray(o+0x460000,o+0x860000)};}
(async()=>{
 const wf=process.argv[2]||'ft5.wasm',pre=process.argv[3]||'/tmp/crv',N=+process.argv[4]||10;
 const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync(wf),{});
 let tot=0;
 for(let k=0;k<N;k++){
  e.ft_init(); const mem=()=>e.memory.buffer; const A=snap(pre+'_A'+k+'.snap'),B=snap(pre+'_B'+k+'.snap');
  new Uint8Array(mem(),e.ft_l1(),0x160000).set(A.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(A.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(A.ddr);new Uint8Array(mem(),e.ft_ddr0(),0x400000).set(A.ddr0);
  const t0=process.hrtime.bigint();const r=e.ft_front();if(r)console.log('trap pc',e.ft_trap_pc().toString(16),'I',[...Array(16).keys()].map(k=>(e.ft_reg_i(k)>>>0).toString(16)).join(' '));const dt=Number(process.hrtime.bigint()-t0)/1e3;
  const cmp=(a,b,base,nm)=>{const x=new Uint32Array(a.buffer,a.byteOffset,a.length/4),y=new Uint32Array(b.buffer,b.byteOffset,b.length/4);let bad=0;for(let i=0;i<x.length;i++)if(x[i]!==y[i]){if(bad<3)console.log(nm,(base+4*i).toString(16),x[i].toString(16),y[i].toString(16));bad++;}return bad;};
  const L1=new Uint8Array(mem(),e.ft_l1(),0x160000),L2=new Uint8Array(mem(),e.ft_l2(),0x100000),DD=new Uint8Array(mem(),e.ft_ddr(),0x200000);
  const bad=cmp(L1,B.l1,0x240000,'L1')+cmp(L2,B.l2,0x20000000,'L2')+cmp(DD,B.ddr,0x80400000,'DDR')+cmp(new Uint8Array(mem(),e.ft_ddr0(),0x400000),B.ddr0,0x80000000,'DDR0');
  console.log('snap',k,'trap',r,'us',dt.toFixed(0),'bad',bad);tot+=bad;
 }
 console.log(tot?'FAIL':'PASS');
})();
