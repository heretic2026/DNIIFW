const fs=require('fs');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000)};}
(async()=>{
 const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft4.wasm'),{});
 e.ft_init(); const mem=()=>e.memory.buffer; const A=snap('/tmp/v2_a8.snap'),B=snap('/tmp/v2_b8.snap');
 new Uint8Array(mem(),e.ft_l1(),0x160000).set(A.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(A.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(A.ddr);
 console.log('trap',e.ft_dcm(0));
 const DD=new Uint32Array(mem(),e.ft_ddr(),0x200000/4),BD=new Uint32Array(B.ddr.buffer,B.ddr.byteOffset,0x200000/4);
 const o=(0x804acf90-0x80400000)>>2;let bad=0;for(let i=0;i<32;i++)if(DD[o+i]!==BD[o+i]){bad++;if(bad<4)console.log(i,DD[o+i].toString(16),BD[o+i].toString(16));}
 const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4),BL=new Uint32Array(B.l1.buffer,B.l1.byteOffset,0x160000/4);let b1=0;for(let i=0;i<L.length;i++)if(L[i]!==BL[i]){b1++;if(b1<6)console.log('L1',(0x240000+4*i).toString(16),L[i].toString(16),BL[i].toString(16));}
 console.log('buf bad',bad,'L1 bad',b1);
})();
