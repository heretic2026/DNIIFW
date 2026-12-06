const fs=require('fs'),zlib=require('zlib');const S2=require('./synthcore2.js').Synth,S3=require('./synthcore3.js').Synth;const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=(C,w)=>{const S=new C(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec,true);S.maxVoices=1;return S};
const peak=(S)=>{const L=new Float32Array(128),R=new Float32Array(128);S.noteOn(69,1);let m=0;for(let k=0;k<400;k++){S.render(L,R,128);if(k>60)for(const v of L)m=Math.max(m,Math.abs(v))}return m.toFixed(4)};
const st=S3.toState(p.rec);console.log(JSON.stringify(Object.fromEntries(Object.entries(st).filter(([k])=>Object.keys(S3.FINE).includes(k)))));
let S=mk(S2,'/tmp/wb/dn2f.wasm');S.setChain('state',JSON.stringify(S2.toState(p.rec)));console.log('old ints',peak(S));
S=mk(S3,'/tmp/wb/dn2h.wasm');S.setChain('state',JSON.stringify(st));console.log('fine all',peak(S));
for(const k of Object.keys(S3.FINE)){const s2={...st};s2[k]=Math.round(st[k]);S=mk(S3,'/tmp/wb/dn2h.wasm');S.setChain('state',JSON.stringify(s2));console.log('round only',k,peak(S))}
})()
