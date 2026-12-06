const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const files=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'));
const recs=[];for(const f of files){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);try{const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];if(p&&p.rec&&p.rec[244]===0)recs.push([f,p.rec])}catch(e){}}
console.log('FM TONE presets',recs.length);
const S=new Synth(fs.readFileSync(process.argv[2]||'ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));
const e=S.e;let seed=7;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x80000000};
const traps={};let silent=0,tot=0;const o=new Float32Array(32);
const N=+(process.argv[3]||300);
for(let n=0;n<N;n++){
  const [fn,base]=recs[n%recs.length];const r=Uint8Array.from(base);
  if(n>=recs.length) for(let id=33;id<=72;id++){ if(rnd()<0.5){ const u=rnd(); let v=u<0.1?0:u<0.2?0x7fff:Math.floor(rnd()*0x8000); r[28+2*id]=v>>8; r[29+2*id]=v&255; } }
  if(n>=recs.length){ r[28+66]=Math.floor(rnd()*8); r[29+66]=0; }
  S.setPreset(FT.presetToRecord(r),r,true);
  const v=S.vs[0];v.on=true;v.note=Math.floor(rnd()*128);v.pendOn=true;v.pendOff=false;
  let mx=0,trapped=0;
  for(let k=0;k<60;k++){
    if(k==40){v.pendOff=true}
    const L1=S.L1;
    if(v.pendOn){S.osc(0,o)} else {
      if(v.pendOff){L1[S.l1i(0x2414c4)]=0x10000;v.pendOff=false}
      let rp=e.ft_prep(0); if(rp===97&&e.ft_trap_pc()===0x1c9627)rp=0;
      if(rp){traps['prep:'+rp+':'+e.ft_trap_pc().toString(16)]=(traps['prep:'+rp+':'+e.ft_trap_pc().toString(16)]||0)+1;trapped++;continue}
      let rd=e.ft_disp(0); if(rd){traps['disp:'+rd+':'+e.ft_trap_pc().toString(16)]=(traps['disp:'+rd+':'+e.ft_trap_pc().toString(16)]||0)+1;trapped++;continue}
      let rc=e.ft_dcm(0); if(rc){traps['dcm:'+rc+':'+e.ft_trap_pc().toString(16)]=(traps['dcm:'+rc+':'+e.ft_trap_pc().toString(16)]||0)+1;trapped++;continue}
      const off=((0x804acf90-0x80400000)>>2);for(let i=0;i<32;i++)mx=Math.max(mx,Math.abs(S.DF[off+i]));
    }
  }
  tot++; if(mx<1e-6) silent++;
}
console.log('configs',tot,'silent',silent,'traps',JSON.stringify(traps));
})()
