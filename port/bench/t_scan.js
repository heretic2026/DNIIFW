const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const rd=async f=>{const b=fs.readFileSync(f);return (await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]};
const files=[['ORCH','/mnt/user-data/uploads/9bf1c2df-F003_ORCH_5.dn2pst'],['INIT','/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]]];
const p=await rd(files[1][1]);const bad=[];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.maxVoices=2;
const L=new Float32Array(128),R=new Float32Array(128);
for(let al=0;al<8;al++){const r=Uint8Array.from(p.rec);r[28+66]=al;r[28+67]=0;S.setPreset(FT.presetToRecord(r),r);
 for(let n=0;n<128;n++){S.allOff();for(let k=0;k<40;k++)S.render(L,R,128);S.noteOn(n,1);let m=0;for(let k=0;k<40;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}if(m<1e-4)bad.push(al+':'+n)}}
console.log('silent algo:note',bad.join(' ')||'none')})()