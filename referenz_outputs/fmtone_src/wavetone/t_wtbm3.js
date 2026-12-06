// split timing of wt_upd vs wt_render (steady state); node --no-liftoff t_wtbm3.js wasm presetTag
const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[3]||'H255_WAVETONE'))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);
S.noteOn(60,1);const out=new Float32Array(32);
for(let i=0;i<300;i++)S.waveBlock(0,out);
let bu=1e9,br=1e9;
for(let r=0;r<5;r++){let tu=0n,tr=0n;for(let i=0;i<400;i++){const t0=process.hrtime.bigint();S.e.wt_upd(0);const t1=process.hrtime.bigint();S.e.wt_render(0);const t2=process.hrtime.bigint();tu+=t1-t0;tr+=t2-t1;}
 bu=Math.min(bu,Number(tu)/400/1000);br=Math.min(br,Number(tr)/400/1000);}
console.log(p.name,'upd',bu.toFixed(1),'render',br.toFixed(1),'us');
})()
