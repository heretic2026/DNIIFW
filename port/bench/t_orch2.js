const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f='9bf1c2df-F003_ORCH_5.dn2pst';const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft13h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=2;
const L=new Float32Array(128),R=new Float32Array(128);
const o=new Float32Array(32);S.vs[0].on=true;S.vs[0].note=60;S.vs[0].pendOn=true;let m=0,tr=[];for(let k=0;k<400;k++){const e=S.e;S.osc(0,o);for(const v of o)m=Math.max(m,Math.abs(v));if(k%100==0)tr.push(m.toFixed(4))}console.log('osc peaks',tr.join(' '),'prep ret',S.e.ft_prep(0),'trap',S.e.ft_trap_pc&&S.e.ft_trap_pc().toString(16));
const w=FT.presetToRecord(p.rec);console.log(JSON.stringify(w).slice(0,600));
})()