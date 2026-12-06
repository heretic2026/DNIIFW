const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const rd=async f=>{const b=fs.readFileSync(f);return (await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]};
const files=[['ORCH','/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst'],['INIT','/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]]];
for(const [nm,f] of files){const p=await rd(f);
const S=new Synth(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=2;
const L=new Float32Array(128),R=new Float32Array(128);const out=[];
for(let n=58;n<=74;n++){S.allOff();for(let k=0;k<600;k++)S.render(L,R,128);S.noteOn(n,1);let m=0;for(let k=0;k<300;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}out.push(n+':'+m.toFixed(3))}
console.log(nm,out.join(' '))}})()
