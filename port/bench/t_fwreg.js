const fs=require('fs');const B=require('./synthcore3.js').Synth;const WT=require('./wtlib.js'),SW=require('./swlib.js'),FT=require('./ftlib.js');
(async()=>{const dn=fs.readFileSync('dn2s.wasm'),ft=fs.readFileSync('ft.wasm');
for(const mach of [1,3]){const lib=mach===1?WT:SW;
 for(const f of fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'))){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);let p;try{p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]}catch(e){continue}if(!p||p.machine!==mach)continue;
 const run=(wt,sw)=>{const S=new B(44100,dn,ft,fs.readFileSync(wt),fs.readFileSync(sw));S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,mach);const o=[];for(let i=0;i<700;i++){if(i===10)S.noteOn(48,1);if(i===14)S.noteOn(55,0.7);if(i===400){S.noteOff(48);S.noteOff(55)}S.genChunk();o.push(...S.mixL)}return o};
 const x=run('wt_prefw.wasm','sw_prefw.wasm'),y=run('wt.wasm','sw.wasm');let e=0,d=0,m=0;for(let i=0;i<x.length;i++){e+=x[i]*x[i];d+=(x[i]-y[i])**2;m=Math.max(m,Math.abs(x[i]-y[i]))}
 console.log(p.name.padEnd(16),'Diff dB',(10*Math.log10(d/e+1e-30)).toFixed(1),'max',m.toFixed(4))}}})();
