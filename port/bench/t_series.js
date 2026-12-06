const fs=require('fs'),L=require('./ftlib.js');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000)};}
(async()=>{
 const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft2.wasm'),{});
 e.ft_init(); const mem=()=>e.memory.buffer; const S=snap('/tmp/vs_img.snap');
 new Uint8Array(mem(),e.ft_l1(),0x160000).set(S.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(S.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(S.ddr);
 const ser=JSON.parse(fs.readFileSync('/tmp/vs_series.json'));
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync(fs.readdirSync('/mnt/user-data/uploads').filter(x=>/H253_FM_TONE/.test(x)).map(x=>'/mnt/user-data/uploads/'+x)[0])),'x');
 const W=L.presetToRecord(p.rec);
 let bad=0,n=0;
 for(let b=6;b<ser.length;b++){
   const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),DD=new Uint32Array(mem(),e.ft_ddr(),0x200000/4);
   for(let v=0;v<16;v++){ for(const w in W) L1[(0x2554b8+0x234*v+4*w-0x240000)>>2]=W[w];
     L1[(0x2414c4+0x240*v-0x240000)>>2]=ser[b].gate[v]; L1[(0x2414c8+0x240*v-0x240000)>>2]=ser[b].note[v]; }
   for(let v=0;v<16;v++){const r=e.ft_prep(v);if(r)console.log('trap prep',v,r);}
   for(let v=0;v<16;v++){const r=e.ft_disp(v);if(r)console.log('trap disp',v,r);
     if(v<2){const o=(0x804ace90-0x80400000)>>2;for(let i=0;i<32;i++){n++;if(DD[o+i]!==ser[b].out[v][i]){bad++;if(bad<6)console.log('blk',b,'v',v,'i',i,DD[o+i].toString(16),ser[b].out[v][i].toString(16));}}}}
 }
 console.log('samples',n,'bad',bad,bad?'FAIL':'PASS');
})();
