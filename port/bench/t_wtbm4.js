// does U get faster when not interleaved with R? node --no-liftoff t_wtbm4.js wasm presetTag
const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[3]||'H255_WAVETONE'))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);
for(let v=0;v<8;v++)S.noteOn(48+v*3,1);const out=new Float32Array(32);
for(let i=0;i<300;i++)for(let v=0;v<8;v++)S.waveBlock(v,out);
const T=()=>process.hrtime.bigint();
let a=1e9,bb=1e9;
for(let r=0;r<5;r++){
 let t0=T();for(let i=0;i<200;i++)for(let v=0;v<8;v++){S.e.wt_upd(v);S.e.wt_render(v);} a=Math.min(a,Number(T()-t0)/1600/1000);
 t0=T();for(let i=0;i<200;i++){for(let v=0;v<8;v++)S.e.wt_upd(v);for(let v=0;v<8;v++)S.e.wt_render(v);} bb=Math.min(bb,Number(T()-t0)/1600/1000);
}
console.log(p.name,'interleaved',a.toFixed(1),'grouped',bb.toFixed(1),'us per voice-block');
})()
