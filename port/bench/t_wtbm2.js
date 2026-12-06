// steady-state cost of one WaveTone voice (upd+render per 32-sample block) for a preset; node --no-liftoff t_wtbm2.js wasm presetTag
const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[3]||'H255_WAVETONE'))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);
S.noteOn(60,1);const out=new Float32Array(32);
for(let i=0;i<300;i++)S.waveBlock(0,out);
let best=1e9;for(let r=0;r<5;r++){const t0=process.hrtime.bigint();for(let i=0;i<400;i++)S.waveBlock(0,out);best=Math.min(best,Number(process.hrtime.bigint()-t0)/400/1000)}
console.log(p.name,'us per voice-block (upd+render, best of 5):',best.toFixed(1));
})()
