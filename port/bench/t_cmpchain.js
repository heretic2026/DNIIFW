const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const run=async(w,f,lfo)=>{const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(f))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=2;
if(!lfo)for(const k of ['l1dest','l2dest','l3dest'])S.setChain(k,'0');
S.noteOn(60,1);S.noteOn(67,1);const o=[];for(let i=0;i<300;i++){S.genChunk();o.push(...S.mixL)}return o};
for(const f of ['ORCH1','PADMYST3','H253_FM_TONE']){const a=await run('/tmp/wb/dn2i.wasm',f,false),b=await run('/tmp/wb/dn2k.wasm',f,false);let d=0;for(let i=0;i<a.length;i++)d=Math.max(d,Math.abs(a[i]-b[i]));console.log(f,'no-LFO maxdiff i vs j',d)}
})()
