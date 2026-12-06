const fs=require('fs'),L=require('./ftlib.js');
function snap(p){const d=fs.readFileSync(p);const n=d.readUInt32LE(0);let o=4+4*n;return {l1:d.subarray(o,o+0x160000),l2:d.subarray(o+0x160000,o+0x260000),ddr:d.subarray(o+0x260000,o+0x460000)};}
(async()=>{
 const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft4.wasm'),{});
 e.ft_init(); const mem=()=>e.memory.buffer; const S=snap('/tmp/v2_img.snap');
 new Uint8Array(mem(),e.ft_l1(),0x160000).set(S.l1); new Uint8Array(mem(),e.ft_l2(),0x100000).set(S.l2); new Uint8Array(mem(),e.ft_ddr(),0x200000).set(S.ddr);
 const ser=JSON.parse(fs.readFileSync('/tmp/v2_series.json'));
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync(fs.readdirSync('/mnt/user-data/uploads').filter(x=>/H253_FM_TONE/.test(x)).map(x=>'/mnt/user-data/uploads/'+x)[0])),'x');
 const W=L.presetToRecord(p.rec);
 let bad=0,n=0,nb=0,badb=0;
 for(let b=6;b<ser.length;b++){
   const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),DD=new Uint32Array(mem(),e.ft_ddr(),0x200000/4);
   for(let v=0;v<16;v++){ for(const w in W) L1[(0x2554b8+0x234*v+4*w-0x240000)>>2]=W[w];
     L1[(0x2414c4+0x240*v-0x240000)>>2]=ser[b].gate[v]; L1[(0x2414c8+0x240*v-0x240000)>>2]=ser[b].note[v]; }
   for(let v=0;v<16;v++){const r=e.ft_prep(v);if(r)console.log('trap prep',v,r);}
   const MODE=process.env.MODE||'dcm';
   for(let v=0;v<16;v++){let r=e.ft_disp(v);if(r)console.log('trap disp',v,r);
     const o=(0x804ace90-0x80400000)>>2;
     if(v<2) for(let i=0;i<64;i++){n++;if(DD[o+i]!==ser[b].out[v][i]){bad++;if(bad<6)console.log('blk',b,'v',v,'i',i,DD[o+i].toString(16),ser[b].out[v][i].toString(16));}}
     {const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4);[0x26f554,0x26f558,0x26edd0,0x26edd4,0x26edd8,0x26eddc].forEach((a,k)=>{if(process.env.SHOW&&v==0&&b<14&&L[(a-0x240000)>>2]!==ser[b].ex[v][k])console.log('EX',b,v,a.toString(16),L[(a-0x240000)>>2].toString(16),ser[b].ex[v][k].toString(16));L[(a-0x240000)>>2]=ser[b].ex[v][k];});}
     if(b==8&&v==0){const A=snap('/tmp/v2_a8.snap');const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4),AL=new Uint32Array(A.l1.buffer,A.l1.byteOffset,0x160000/4);const SD=new Uint32Array(A.ddr.buffer,A.ddr.byteOffset,0x200000/4);
       for(const t of fs.readFileSync('/tmp/dcm_in8.txt','utf8').split('\n').filter(x=>x)){const a=parseInt(t,16);let m,w;if(a<0x80000000){m=L[(a-0x240000)>>2];w=AL[(a-0x240000)>>2];}else{m=DD[(a-0x80400000)>>2];w=SD[(a-0x80400000)>>2];} if(m!==w)console.log('INDIFF',t,m.toString(16),w.toString(16));}}
     if(b>6&&ser[b].gate[v]===0x100&&ser[b-1].gate[v]!==0x100){const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4);for(let i=0;i<12;i++)L[(0x24ebb0+0x78*v-0x240000)/4+i]=0;}
     r=e.ft_dcm(v);if(r)console.log('trap dcm',v,r);
     if(MODE=='dec'){r=e.ft_dec(v);if(r)console.log('trap dec',v,r);}
     if(b>=7&&b<=9&&v==0){const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4);const so=(0x24ed00-0x240000)>>2;let d=[];for(let i=0;i<256;i++)if(L[so+i]!==ser[b].st[v][i])d.push(i+':'+L[so+i].toString(16)+'/'+ser[b].st[v][i].toString(16));console.log('ST b',b,d.length,d.slice(0,12).join(' '));}
     if(b==8&&v==0){const S2=snap('/tmp/v2_b8.snap');const L=new Uint32Array(mem(),e.ft_l1(),0x160000/4);const SL=new Uint32Array(S2.l1.buffer,S2.l1.byteOffset,0x160000/4);let d=[];for(let i=0;i<L.length;i++)if(L[i]!==SL[i])d.push(i);console.log('L1 diffs',d.length,d.slice(0,40).map(i=>(0x240000+4*i).toString(16)).join(' '));
      const SD=new Uint32Array(S2.ddr.buffer,S2.ddr.byteOffset,0x200000/4);let d2=[];for(let i=0;i<DD.length;i++)if(DD[i]!==SD[i])d2.push(i);console.log('DDR diffs',d2.length,d2.slice(0,40).map(i=>(0x80400000+4*i).toString(16)).join(' '));}
     if(v<2){const ob=(0x804acf90+0x80*v-0x80400000)>>2;for(let i=0;i<32;i++){nb++;if(DD[ob+i]!==ser[b].buf[v][i]){badb++;if(badb<400)console.log('BUF blk',b,'v',v,'i',i,DD[ob+i].toString(16),ser[b].buf[v][i].toString(16));}}}
   }
 }
 console.log('out',n,bad,'buf',nb,badb,badb?'FAIL':'PASS');
})();
