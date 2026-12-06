const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
for(const f of process.argv.slice(2)){const S=new Synth(fs.readFileSync(f),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
for(const n of [60,64,67,71])S.noteOn(n,1);for(let i=0;i<300;i++)S.genChunk();
let best=1e9;for(let r=0;r<5;r++){const t=process.hrtime.bigint();for(let i=0;i<300;i++)S.genChunk();best=Math.min(best,Number(process.hrtime.bigint()-t)/300/1000)}
// chain only cost: time X.render with osc stubbed
const e=S.e;const t2=process.hrtime.bigint();let n=0;for(let i=0;i<1200;i++){e.ft_prep(0);e.ft_disp(0);e.ft_dcm(0);n++}const osc=Number(process.hrtime.bigint()-t2)/n/1000;
console.log(f,'4 voices genChunk(128) us',best.toFixed(0),'=',(100*best/2902).toFixed(1),'% ; osc per 32',osc.toFixed(1),'us -> osc share per 128 for 4 voices',(4*4*osc).toFixed(0),'us');}
})()
