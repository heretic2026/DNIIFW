const fs=require('fs');const B=require('./synthcore3.js').Synth;const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
(async()=>{const dn=fs.readFileSync('dn2s.wasm'),ft=fs.readFileSync('ft.wasm'),wt=fs.readFileSync('wt.wasm'),sw=fs.readFileSync('sw.wasm');
for(const [tag,m,lib] of [['H253_FM_TONE',0,FT],['ORCH1',0,FT],['H255_WAVETONE',1,WT],['STAB17',1,WT],['H256_SWARMER',3,SW],['PADGHOST5R',3,SW]]){
 const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
 const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
 const S=new B(44100,dn,ft,wt,sw);S.maxVoices=16;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,m);
 for(let i=0;i<8;i++)S.noteOn(48+i*3,1);for(let i=0;i<200;i++)S.genChunk();
 const t=process.hrtime.bigint();const N=2000;for(let i=0;i<N;i++)S.genChunk();const ms=Number(process.hrtime.bigint()-t)/1e6/N;
 // Anteile: Oszillator-Modul allein
 let osc=0;{const out=new Float32Array(32);const t2=process.hrtime.bigint();for(let i=0;i<N;i++)for(let v=0;v<8;v++)for(let k=0;k<4;k++)S.osc(v,out);osc=Number(process.hrtime.bigint()-t2)/1e6/N}
 console.log(tag.padEnd(14),'8 Stimmen: %s ms je 128 Samples (%s %% Echtzeit), davon Oszillator ~%s ms',ms.toFixed(3),(ms/2.902*100).toFixed(1),osc.toFixed(3))}})();
