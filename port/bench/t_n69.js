const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const rd=async f=>{const b=fs.readFileSync(f);return (await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]};
const files=[['ORCH','/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst'],['INIT','/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]]];
const p=await rd(files[1][1]);
const S=new Synth(fs.readFileSync('ft14h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const o=new Float32Array(32);const v=S.vs[0];v.on=true;v.note=69;v.pendOn=true;S.osc(0,o);
for(let k=0;k<3;k++){const a=S.e.ft_prep(0),pa=S.e.ft_trap_pc().toString(16),d=S.e.ft_disp(0),pd=S.e.ft_trap_pc().toString(16);console.log(a,pa,d,pd)}})()