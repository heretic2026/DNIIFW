const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const rd=async f=>{const b=fs.readFileSync(f);return (await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]};
const a=await rd('/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst');const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const ini=await rd('/mnt/user-data/uploads/'+f);
const S=new Synth(fs.readFileSync('ft13h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));
const o=new Float32Array(32);
const test=(rec)=>{S.setPreset(FT.presetToRecord(rec),rec,true);const v=S.vs[0];S.e.ft_init&&0;v.on=true;v.note=60;v.pendOn=true;v.pendOff=false;let m=0;for(let k=0;k<300;k++){S.osc(0,o);for(const x of o)m=Math.max(m,Math.abs(x))}return m};
const r=Uint8Array.from(ini.rec);r[28+66]=4;r[28+67]=0;S.setPreset(FT.presetToRecord(r),r,true);const v=S.vs[0];v.on=true;v.note=60;v.pendOn=true;
S.osc(0,o);// triggers start
for(let k=0;k<3;k++){const rp=S.e.ft_prep(0);const rd=S.e.ft_disp(0);console.log('prep',rp,S.e.ft_trap_pc().toString(16),'disp',rd,S.e.ft_trap_pc().toString(16))}
})()