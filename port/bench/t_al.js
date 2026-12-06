const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
console.log('state',JSON.stringify(Synth.toState(p.rec)).slice(0,600));
function run(mod){const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);mod&&mod(S);
 const N=44100,L=new Float32Array(N),R=new Float32Array(N);S.noteOn(72,1);S.render(L,R,N);return L}
function hf(L){let e=0,t=0;for(let i=4096;i<L.length-4096;i++){const d=L[i]-2*L[i-1]+L[i-2];e+=d*d;t+=L[i]*L[i]}return (e/t).toFixed(4)}
const a=run(),c=run(S=>{S.setChain('br','0');S.setChain('srr','0');S.setChain('over','0')});
console.log('2nd-diff ratio default',hf(a),'br/srr/over=0',hf(c));
// raw osc only
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.noteOn(72,1);const o=new Float32Array(32),all=[];for(let k=0;k<1000;k++){S.osc(0,o);all.push(...o)}console.log('osc-only',hf(Float32Array.from(all)));
})();
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.noteOn(60,1);
let pk=0;const o=new Float32Array(32);const raw=[];for(let k=0;k<300;k++){S.osc(0,o);for(const x of o){pk=Math.max(pk,Math.abs(x));raw.push(x)}}
console.log('osc peak',pk,raw.slice(2000,2012).map(x=>x.toFixed(4)).join(' '));
const S2=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S2.setPreset(FT.presetToRecord(p.rec),p.rec);S2.noteOn(60,1);
const X=S2.chain[0];let m=0;const vals=[];for(let r=0;r<80;r++){X.render();const q=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i+=2){m=Math.max(m,Math.abs(q[i]));vals.push(q[i])}}
console.log('chain int16 peak',m,vals.slice(5000,5012).join(' '));
})();
