const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[2]||'H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft17p.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const o=new Float32Array(32);const v=S.vs[0];v.on=true;v.note=60;v.pendOn=true;for(let i=0;i<100;i++)S.osc(0,o);
const e=S.e;const base=new Uint32Array(0x40000);for(let i=0;i<0x40000;i++)base[i]=e.ft_pch(i);
const N=100;for(let i=0;i<N;i++){e.ft_prep(0);e.ft_disp(0);e.ft_dcm(0);}
const out={};for(let i=0;i<0x40000;i++){const d=e.ft_pch(i)-base[i];if(d)out[(0x1c0000|i).toString(16)]=d/N}
fs.writeFileSync('/tmp/pch.json',JSON.stringify(out));console.log(Object.keys(out).length,'pcs; total/block',Object.values(out).reduce((a,b)=>a+b,0));
})()
