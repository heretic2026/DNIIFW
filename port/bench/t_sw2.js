const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const files=fs.readdirSync('/mnt/user-data/uploads').filter(f=>f.endsWith('.dn2pst')).map(f=>'/mnt/user-data/uploads/'+f);
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));
for(const f of files){const log=[];const b=fs.readFileSync(f);const ps=await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],log);const p=ps[0];if(!p||p.empty||p.machine!==0)continue;
 S.allOff();S.setPreset(FT.presetToRecord(p.rec),p.rec);const L=new Float32Array(22050),R=new Float32Array(22050);S.noteOn(60,1);S.render(L,R,22050);let pk=0,nan=0;for(const x of L){if(!isFinite(x))nan++;pk=Math.max(pk,Math.abs(x))}
 console.log(f.split('-').pop().padEnd(22),'filt',p.filter,'peak',pk.toFixed(3),nan?'NAN':'')}})();
