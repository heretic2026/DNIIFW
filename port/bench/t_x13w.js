const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync(process.env.PF||'/mnt/user-data/uploads/63360e9f-X13.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.env.W||'ft20h.wasm'),img,+(process.env.SR||44100),fs.readFileSync('dn2q.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
const sr=+(process.env.SR||44100);const note=+(process.env.NOTE||60);
const o=[];const N=Math.round(sr*7.4/128),off=Math.round(sr*(+(process.env.HOLD||5.3))/128);
for(let i=0;i<N;i++){if(i==Math.round(sr*0.3/128))S.noteOn(note,1);if(i==off)S.noteOff(note);S.genChunk();o.push(...S.mixL)}
fs.writeFileSync(process.argv[2],Buffer.from(new Float32Array(o).buffer));console.log('ok',o.length,'sr',sr);
})()
