// Swarmer CPU: node --no-liftoff t_swbm.js ft30h.wasm [presetTag]
const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),SW=require('./swlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const T=()=>process.hrtime.bigint();
async function bm(tag,lib,mach){
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]),img,44100,fs.readFileSync('dn2q.wasm'));S.setMachine&&S.setMachine(mach);S.setPreset(lib.presetToRecord(p.rec),p.rec,false,1);
for(let v=0;v<8;v++)S.noteOn(48+v*3,1);const out=new Float32Array(32);
for(let i=0;i<300;i++)for(let v=0;v<8;v++)S.oscBlock(v,out);
let a=1e9,c=1e9;
for(let r=0;r<5;r++){
 let t0=T();for(let i=0;i<200;i++)for(let v=0;v<8;v++)S.oscBlock(v,out); a=Math.min(a,Number(T()-t0)/1600/1000);
 if(mach===3){t0=T();for(let i=0;i<200;i++)for(let v=0;v<8;v++)S.e.sw_render(v); c=Math.min(c,Number(T()-t0)/1600/1000);t0=T();for(let i=0;i<200;i++)for(let v=0;v<8;v++)S.e.sw_upd(v); S.uu=Math.min(S.uu||1e9,Number(T()-t0)/1600/1000);}
}
console.log(p.name,'oscBlock',a.toFixed(1),'us/voice-block',mach===3?'(render only '+c.toFixed(1)+', upd '+S.uu.toFixed(1)+')':'', ' -> 8 voices',(a*8/(32/44.1)*100/1000).toFixed(1),'% of realtime');
}
await bm(process.argv[3]||'H256_SWARMER',SW,3);
await bm('H255_WAVETONE',WT,1);
})()
