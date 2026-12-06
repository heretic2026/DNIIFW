const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync(process.env.IMG||'ft_img2.bin'));
const pf=process.env.PF||fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H255_WAVETONE'))[0];
const b=fs.readFileSync(pf.startsWith('/')?pf:'/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
console.log('preset',p.name,'machine',p.machine);
const S=new Synth(fs.readFileSync(process.env.W||'ft22h.wasm'),img,44100,fs.readFileSync('dn2q.wasm'));(p.machine===1?S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1):S.setPreset(FT.presetToRecord(p.rec),p.rec,false,0));S.maxVoices=4;
const note=+(process.env.NOTE||60),sr=44100,o=[],osc=[];
const N=Math.round(sr*(+(process.env.DUR||2.0))/128),off=Math.round(sr*(+(process.env.HOLD||1.3))/128);
const oo=S.oscBlock.bind(S);S.oscBlock=(v,out)=>{oo(v,out);if(v===0)osc.push(...out)};
let t=0;
for(let i=0;i<N;i++){if(i==Math.round(sr*0.1/128))S.noteOn(note,1);if(i==off)S.noteOff(note);const t0=process.hrtime.bigint();S.genChunk();t+=Number(process.hrtime.bigint()-t0);o.push(...S.mixL)}
fs.writeFileSync(process.argv[2]||'/tmp/wt/wave_out.f32',Buffer.from(new Float32Array(o).buffer));
fs.writeFileSync('/tmp/wt/wave_osc.f32',Buffer.from(new Float32Array(osc).buffer));
console.log('ok',o.length,'avg ms/chunk',(t/N/1e6).toFixed(3));
})()
