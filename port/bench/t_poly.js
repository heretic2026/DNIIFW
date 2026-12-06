const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
function mk(){const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.maxVoices=4;S.setPreset(FT.presetToRecord(p.rec),p.rec);return S}
const NB=160,o=new Float32Array(32);
function run(order){const S=mk();const out=[[],[]];
 const step=(b)=>{ if(b===0)S.noteOn(60,1); if(b===40)S.noteOn(64,1); };
 if(order==='lock'){for(let b=0;b<NB;b++){step(b);for(let v=0;v<2;v++){if(!S.vs[v].on)continue;S.osc(v,o);out[v].push(...o)}}}
 else{ // chunk of 4 blocks voice-major like render()
  for(let c=0;c<NB/4;c++){step(c*4);for(let v=0;v<2;v++){if(!S.vs[v].on)continue;for(let k=0;k<4;k++){S.osc(v,o);out[v].push(...o)}}}}
 return out}
const A=run('lock'),B=run('chunk');
for(let v=0;v<2;v++){let d=0,first=-1;const n=Math.min(A[v].length,B[v].length);for(let i=0;i<n;i++)if(A[v][i]!==B[v][i]){d++;if(first<0)first=i}console.log('voice',v,'len',A[v].length,B[v].length,'diffs',d,'first',first)}
})();
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=()=>{const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.maxVoices=4;S.setPreset(FT.presetToRecord(p.rec),p.rec);return S};
const o=new Float32Array(32);
// poly: voice1 plays 64 starting at block 40; solo: voice0 plays 64 from block 40 (note 60 absent)
const P=mk();P.noteOn(60,1);const v1=[];for(let b=0;b<160;b++){if(b===40)P.noteOn(64,1);if(b>=40){P.osc(1,o);v1.push(...o)}if(P.vs[0].on)P.osc(0,new Float32Array(32))}
const Q=mk();const v0=[];for(let b=0;b<160;b++){if(b===40)Q.noteOn(64,1);if(b>=40){Q.osc(0,o);v0.push(...o)}}
let d=0,first=-1;for(let i=0;i<v1.length;i++)if(v1[i]!==v0[i]){d++;if(first<0)first=i}
console.log('poly v1 vs solo v0: diffs',d,'of',v1.length,'first',first,'sample',v1[1000],v0[1000]);
})();
