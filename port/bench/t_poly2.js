const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const nm=process.argv[2]||'H253_FM_TONE';const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(nm))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
function go(notes){const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
 const N=44100*3,L=new Float32Array(N),R=new Float32Array(N);let pos=0;
 for(const [t,n] of notes){const upto=Math.floor(t*44100);if(upto>pos){S.render(L.subarray(pos,upto),R.subarray(pos,upto),upto-pos);pos=upto}S.noteOn(n,1)}
 S.render(L.subarray(pos),R.subarray(pos),N-pos);return L}
const hf=(a,s,n)=>{let e=0,t=0;for(let i=s+1;i<s+n;i++){const d=a[i]-a[i-1];e+=d*d;t+=a[i]*a[i]}return (Math.sqrt(e/(t||1))).toFixed(3)+'/'+Math.sqrt(t/n).toFixed(3)};
const one=go([[0,60]]),two=go([[0,60],[0.5,64]]);
for(const t of [0.3,0.7,1.0,1.5,2.0,2.5])console.log('t',t,'one',hf(one,Math.floor(t*44100),2048),'two',hf(two,Math.floor(t*44100),2048));
})();
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
for(const nm of ['H253_FM_TONE','CATD_TREBLE5','CATD_STABECO1']){
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(nm))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
function go(notes){const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
 const N=44100*2,L=new Float32Array(N),R=new Float32Array(N);let pos=0;
 for(const [t,n] of notes){const upto=Math.floor(t*44100/128)*128;if(upto>pos){S.render(L.subarray(pos,upto),R.subarray(pos,upto),upto-pos);pos=upto}S.noteOn(n,1)}
 S.render(L.subarray(pos),R.subarray(pos),N-pos);return L}
// note: single-note run for 64 must occupy voice 1 -> start 60 then immediately 64, with 60 absent not possible; instead compare AB vs A + (AB - A?) -> use A and B-as-voice1 via dummy
const A=go([[0,60]]),AB=go([[0,60],[0.5,64]]);
// B alone on voice 1: occupy voice0 with silent? use vel tiny
const S0=go([[0,60],[0.5,64]]);
let maxd=0;for(let i=0;i<22050;i++)maxd=Math.max(maxd,Math.abs(AB[i]-A[i]));
console.log(nm,'before 2nd note: max diff AB vs A',maxd.toExponential(2));
}})();
