const fs=require('fs'),zlib=require('zlib');const S2=require('./synthcore2.js').Synth,S3=require('./synthcore3.js').Synth;const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=(C,w)=>{const S=new C(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec,true);S.maxVoices=1;return S};
const peak=(S)=>{const L=new Float32Array(128),R=new Float32Array(128);S.noteOn(69,1);const o=[];for(let s=0;s<14;s++){let m=0;for(let k=0;k<86;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}o.push(m.toFixed(4))}return o.join(' ')};
const st=S3.toState(p.rec);console.log(JSON.stringify(Object.fromEntries(Object.entries(st).filter(([k])=>Object.keys(S3.FINE).includes(k)))));
const S=new S3(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2h.wasm'));S.bench();S.setLimit(2);S.setChain('state',JSON.stringify(S3.toState(p.rec)));S.setPreset(FT.presetToRecord(p.rec),p.rec,true);
const dump=(t)=>{const o=[];for(let v=0;v<4;v++){const X=S.chain[v],dv=new DataView(X.memory.buffer);o.push(Synth3F(dv))}console.log(t,o.join(' | '))};
const Synth3F=(dv)=>S3.BASES.map(b=>dv.getInt32(b+4,true)/256).join(',');
dump('after state');S.setChain('freq','60');dump('after freq=60');S.noteOn(69,1);dump('after noteOn');
const L=new Float32Array(128),R=new Float32Array(128);for(let k=0;k<100;k++)S.render(L,R,128);dump('after render');
})()