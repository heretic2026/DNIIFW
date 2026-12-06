const fs=require('fs');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000)};}
WebAssembly.instantiate(fs.readFileSync('ft2.wasm'),{}).then(({instance:{exports:e}})=>{
  e.ft_init(); const mem=()=>e.memory.buffer; const P=snap('/tmp/ref_P05.snap');
  new Uint8Array(mem(),e.ft_l1(),0x160000).set(P.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(P.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(P.ddr);
  const T=(f,v,n)=>{const t=process.hrtime.bigint();for(let i=0;i<n;i++)f(v);return Number(process.hrtime.bigint()-t)/1e3/n;};
  for(let rep=0;rep<3;rep++){
    const pr=[],di=[];for(let v=0;v<3;v++){pr.push(T(e.ft_prep,v,200).toFixed(0));di.push(T(e.ft_disp,v,200).toFixed(0));}
    console.log('prep us v0..2',pr.join(' '),' disp us',di.join(' '));
  }
  console.log('prep v15',T(e.ft_prep,15,200).toFixed(0),'disp v15',T(e.ft_disp,15,200).toFixed(0));
});
