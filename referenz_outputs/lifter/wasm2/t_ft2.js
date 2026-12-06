const fs=require('fs');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000)};}
const EXA=fs.readFileSync('/tmp/ext.txt','utf8').trim().split('\n').map(x=>parseInt(x,16));
const CB=fs.readFileSync('/tmp/cc_calls.bin'); const NEX=EXA.length;
WebAssembly.instantiate(fs.readFileSync('ft2.wasm'),{}).then(({instance:{exports:e}})=>{
  e.ft_init(); const mem=()=>e.memory.buffer;
  const N=+process.argv[2]||6; let tot=0;
  for(let b=0;b<N;b++){
    const P=snap(`/tmp/ref_P${String(b).padStart(2,'0')}.snap`),E=snap(`/tmp/ref_E${String(b).padStart(2,'0')}.snap`);
    new Uint8Array(mem(),e.ft_l1(),0x160000).set(P.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(P.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(P.ddr);
    const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),DD=new Uint32Array(mem(),e.ft_ddr(),0x200000/4);
    const inj=ci=>{const base=4+((b*32+ci)*NEX)*4;for(let i=0;i<NEX;i++){const a=EXA[i],v=CB.readUInt32LE(base+4*i);if(a>=0x80400000)DD[(a-0x80400000)>>2]=v;else L1[(a-0x240000)>>2]=v;}};
    const t0=process.hrtime.bigint();
    for(let v=0;v<16;v++){inj(v);const r=e.ft_prep(v);if(r)console.log('trap prep',v,r);}
    for(let v=0;v<16;v++){inj(16+v);const r=e.ft_disp(v);if(r)console.log('trap disp',v,r);}
    const dt=Number(process.hrtime.bigint()-t0)/1e6;
    const P1=new Uint32Array(P.l1.buffer,P.l1.byteOffset,0x160000/4),E1=new Uint32Array(E.l1.buffer,E.l1.byteOffset,0x160000/4),P3=new Uint32Array(P.ddr.buffer,P.ddr.byteOffset,0x200000/4),E3=new Uint32Array(E.ddr.buffer,E.ddr.byteOffset,0x200000/4);
    let ch=0,bad=0;
    for(let i=0;i<L1.length;i++) if(L1[i]!==P1[i]){ch++; if(L1[i]!==E1[i])bad++;}
    for(let i=0;i<DD.length;i++) if(DD[i]!==P3[i]){ch++; if(DD[i]!==E3[i])bad++;}
    console.log('block',b,'changed',ch,'bad',bad,dt.toFixed(1)+' ms'); tot+=bad;
  }
  console.log(tot?'FAIL':'PASS');
});
