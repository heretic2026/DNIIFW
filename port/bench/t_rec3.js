const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
S.bench();const N=+process.argv[2];for(const n of [38,45,50].slice(0,N))S.noteOn(n,1);
const out=new Float32Array(44100*2),R=new Float32Array(44100*2);
for(let i=0;i<out.length;i+=128)S.render(out.subarray(i,i+128),R.subarray(i,i+128),128);
fs.writeFileSync('/tmp/mine'+N+'.f32',Buffer.from(out.buffer))})()
