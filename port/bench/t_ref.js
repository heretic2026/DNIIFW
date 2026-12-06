const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));const nb=ref.length/64;
const rl=[];for(let k=0;k<nb;k++)for(let i=0;i<32;i++)rl.push(ref[k*64+i]);
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
S.noteOn(60,1);const L=new Float32Array(1408),R=new Float32Array(1408);S.render(L,R,1408);
// ref note on at frame b7 => ref index offset: B0=6 so b7 -> block 1 ; gate lag one block => osc starts ~block 2
let rs=-1;for(let i=0;i<rl.length;i++)if(Math.abs(rl[i])>1e-4){rs=i;break}
let ms=-1;for(let i=0;i<L.length;i++)if(Math.abs(L[i])>1e-4){ms=i;break}
console.log('ref start',rs,'mine start',ms);
console.log('ref ',rl.slice(rs+200,rs+216).map(v=>v.toFixed(4)).join(' '));
console.log('mine',Array.from(L.slice(ms+200,ms+216)).map(v=>v.toFixed(4)).join(' '));
})();
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));const rl=[];for(let k=0;k<ref.length/64;k++)for(let i=0;i<32;i++)rl.push(ref[k*64+i]);
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.noteOn(60,1);const L=new Float32Array(1408),R=new Float32Array(1408);S.render(L,R,1408);
// osc-only
const S2=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S2.setPreset(FT.presetToRecord(p.rec),p.rec);S2.noteOn(60,1);const o=new Float32Array(32),ox=[];for(let k=0;k<44;k++){S2.osc(0,o);ox.push(...o)}
const hf=a=>{let e=0,t=0;for(let i=2;i<a.length;i++){const d=a[i]-a[i-1];e+=d*d;t+=a[i]*a[i]}return Math.sqrt(e/t).toFixed(3)};
for(const a of [100,300,500]) console.log('t+'+a,'ref',hf(rl.slice(72+a,72+a+400)),'mine',hf(Array.from(L.slice(5+a,5+a+400))),'osc',hf(ox.slice(5+a,5+a+400)));
})();
(async()=>{const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];console.log('oct byte',p.rec[0xFB],'octave',p.octave);
const ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));const rl=[];for(let k=0;k<ref.length/64;k++)for(let i=0;i<32;i++)rl.push(ref[k*64+i]);
const zc=a=>{let n=0;for(let i=1;i<a.length;i++)if(a[i-1]<=0&&a[i]>0)n++;return n};console.log('ref upward zc in 1000',zc(rl.slice(200,1200)));
})();
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));const rl=[];for(let k=0;k<ref.length/64;k++)for(let i=0;i<32;i++)rl.push(ref[k*64+i]);
let best=null;
for(const d1 of [0,32,64,96]) for(const d2 of [64,96,128,160,192,224,256]){
 const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.maxVoices=4;S.setPreset(FT.presetToRecord(p.rec),p.rec);
 const L=new Float32Array(1408),R=new Float32Array(1408);S.noteOn(60,1);let pos=0;
 S.render(L.subarray(0,d2),R.subarray(0,d2),d2);S.noteOn(72,1);S.render(L.subarray(d2),R.subarray(d2),1408-d2);
 for(const sh of [0,32,64,96]){let sxy=0,sxx=0,syy=0;for(let i=300;i<1200;i++){const x=L[i],y=rl[i+sh-0];sxy+=x*y;sxx+=x*x;syy+=y*y}const c=sxy/Math.sqrt(sxx*syy);if(!best||c>best.c)best={c,d2,sh,scale:sxy/sxx}}}
console.log('best corr',JSON.stringify(best));
})();
