const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const o=new Float32Array(32);const run=(note,n)=>{S.vs[0].on=true;S.vs[0].note=note;S.vs[0].pendOn=true;let xs=[];for(let k=0;k<n;k++){S.osc(0,o);xs.push(...o)}return xs};
const g=x=>{let c=0,m=0;for(let i=2;i<x.length;i++){const d=Math.abs(x[i]-2*x[i-1]+x[i-2]);if(d>0.01)c++;m=Math.max(m,d)}return [c,m.toExponential(2)]};
let a=run(60,200);console.log('first use',g(a.slice(1000)));
S.vs[0].pendOff=true;S.osc(0,o);for(let k=0;k<100;k++)S.osc(0,o);
a=run(38,300);console.log('second use',g(a.slice(2000)));
})()
