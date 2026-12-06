const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=()=>{const S=new Synth(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;return S};
const run=(set)=>{const S=mk();for(const [k,v] of set)S.setChain(k,v);const L=new Float32Array(128),R=new Float32Array(128);S.noteOn(60,1);const o=[];for(let k=0;k<200;k++){S.render(L,R,128);if(k>100)for(const v of L)o.push(v)}return o};
const sum=a=>a.reduce((s,x)=>s+x*x,0);
const base=[['type','3'],['ftype','3'],['reso','100']];
const mkv=(f)=>run([...base,['state',JSON.stringify({freq:f})]]);
const A=mkv(40),B=mkv(40.5),C=mkv(41),D=mkv(40.25),E=run([...base,['freq','40']]);
const df=(a,b)=>{let d=0;for(let i=0;i<a.length;i++)d+=Math.abs(a[i]-b[i]);return d.toFixed(3)};
console.log('state: 40v40.5',df(A,B),'40.5v41',df(B,C),'40v40.25',df(A,D),'40.25v40.5',df(D,B),' state40 vs set40',df(A,E));
})()