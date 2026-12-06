const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2w6.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);S.setChain('state',JSON.stringify(st));
const names=JSON.parse(fs.readFileSync('/tmp/wb/w6names.json'));
S.noteOn(60,1);const seen={};
for(let c=0;c<20;c++){const dv0=new DataView(S.chain[0].memory.buffer);dv0.setInt32(495900,-1,true);S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);const w=dv.getInt32(495900,true);if(w>=0){const k=names[Math.floor(w/100000)]+'#'+(w%100000);seen[k]=(seen[k]||0)+1}}
console.log(seen);
})()
