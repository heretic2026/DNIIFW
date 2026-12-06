const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
const note=+process.argv[2]||38;S.noteOn(note,1);const out=new Float32Array(44100),R=new Float32Array(44100);S.render(out,R,44100);
fs.writeFileSync('/tmp/mine.f32',Buffer.from(out.buffer));console.log(p.name)})()
