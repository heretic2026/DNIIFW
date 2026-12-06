const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft16s.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const o=new Float32Array(32);const v=S.vs[0];v.on=true;v.note=60;v.pendOn=true;for(let i=0;i<2000;i++)S.osc(0,o);
const e=S.e;const N=20000;let t=[0n,0n,0n];
for(let i=0;i<N;i++){let a=process.hrtime.bigint();e.ft_prep(0);let b=process.hrtime.bigint();e.ft_disp(0);let c=process.hrtime.bigint();e.ft_dcm(0);let d=process.hrtime.bigint();t[0]+=b-a;t[1]+=c-b;t[2]+=d-c}
const us=x=>(Number(x)/N/1000).toFixed(2);console.log('astat',[0,1,2,3].map(k=>e.ft_astat(k)));console.log('per 32-sample block us: prep',us(t[0]),'disp',us(t[1]),'dcm',us(t[2]),' budget 725us');
const S2=new Synth(fs.readFileSync('ft16s.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S2.setPreset(FT.presetToRecord(p.rec),p.rec);S2.maxVoices=1;S2.noteOn(60,1);
for(let i=0;i<200;i++)S2.genChunk();let a=process.hrtime.bigint();for(let i=0;i<3000;i++)S2.genChunk();console.log('genChunk(128) full voice us',(Number(process.hrtime.bigint()-a)/3000/1000).toFixed(1),'budget 2902us');
})()
