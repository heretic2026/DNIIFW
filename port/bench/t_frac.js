const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=()=>{const S=new Synth(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;return S};
const run=(set)=>{const S=mk();for(const [k,v] of set)S.setChain(k,v);const L=new Float32Array(128),R=new Float32Array(128);S.noteOn(60,1);const o=[];for(let k=0;k<200;k++){S.render(L,R,128);if(k>100)for(const v of L)o.push(v)}return o};
const sum=a=>a.reduce((s,x)=>s+x*x,0);
const base=[['type','3'],['ftype','3'],['reso','100']];
const A=run([...base,['freq','40']]),B=run([...base,['freq','40.5']]),C=run([...base,['freq','41']]);
let d1=0,d2=0;for(let i=0;i<A.length;i++){d1+=Math.abs(A[i]-B[i]);d2+=Math.abs(A[i]-C[i])}
console.log('energy',sum(A).toFixed(3),sum(B).toFixed(3),sum(C).toFixed(3),'diff40vs40.5',d1.toFixed(3),'diff40vs41',d2.toFixed(3));
})()
