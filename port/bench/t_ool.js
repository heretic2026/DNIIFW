const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
for (const tag of ['H255_WAVETONE','808RS','808SN','PADSOLPK1','909BD4OD']) {
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);
S.noteOn(60,1);const out=new Float32Array(32);
const n0=S.e.wt_ooln(-1);for(let i=0;i<400;i++)S.waveBlock(0,out);const n1=S.e.wt_ooln(-1);
const pcs=new Set();for(let i=0;i<64;i++){const v=S.e.wt_ooln(i);if(v)pcs.add(v.toString(16));}
console.log(p.name,'ool calls per block',((n1-n0)/400).toFixed(1),[...pcs].sort().join(' '));}
})()
