const fs=require('fs');const B=require('./synthcore3.js').Synth;const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
const dn=fs.readFileSync('dn2s.wasm'),ft=fs.readFileSync('ft.wasm'),wt=fs.readFileSync('wt.wasm'),sw=fs.readFileSync('sw.wasm');
async function pre(tag){const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);return (await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]}
function pitch(x){ // Autokorrelation -> Note
 const N=x.length;let best=0,bl=0;const lo=Math.floor(44100/1100),hi=Math.floor(44100/60);let e0=0;for(const v of x)e0+=v*v;if(e0<1e-3)return NaN;
 const r=l=>{let s=0;for(let i=0;i<N-hi;i++)s+=x[i]*x[i+l];return s};const R=[];for(let l=0;l<=hi;l++)R.push(l<lo?-1e30:r(l));
 const mx=Math.max(...R);for(let l=lo;l<=hi;l++)if(R[l]>0.85*mx&&R[l]>=R[l-1]&&R[l]>=R[l+1]){bl=l;break}
 const a=R[bl-1],b=R[bl],c=R[bl+1],d=0.5*(a-c)/(a-2*b+c);return 69+12*Math.log2(44100/(bl+d)/440)}
(async()=>{for(const [tag,m,lib] of [[process.argv[4]||'F001_ORCH_3',0,FT],['WAVETONE',1,WT],['H256_SWARMER',3,SW]]){const p=await pre(tag);
 for(const port of [0,1]){const S=new B(44100,dn,ft,wt,sw);S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,m);
  S.setTrack({port,pamt:100,ptim:+(process.argv[2]||70),ptype:0,play:+(process.argv[3]||0),pslope:1,pstyle:+(process.argv[5]||0),ptab:require('/tmp/ptab.js')});
  const o=[];for(let i=0;i<500;i++){if(i===5)S.noteOn(48,1);if(i===150){S.noteOn(60,1);S.noteOff(48)}if(i===480)S.noteOff(60);S.genChunk();o.push(...S.mixL)}
  const r=[];for(let t=+(process.argv[6]||120);t<(+(process.argv[6]||120))+(process.argv[6]?40:350);t+=(process.argv[6]?2:20))r.push(pitch(o.slice(t*128,t*128+(process.argv[6]?1024:4096))).toFixed(1));console.log(p.name.padEnd(10),'port',port,r.join(' '))}}})();
