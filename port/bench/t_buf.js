const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.env.W||'/tmp/wb/dn2tr.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=+(process.argv[3]||1);
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.freq=+(process.argv[2]||95);S.setChain('state',JSON.stringify(st));
let ph=0;S.osc=(v,out)=>{for(let i=0;i<32;i++){out[i]=0.2*Math.sin(ph);ph+=2*Math.PI*300/44100}};
S.noteOn(60,1);
for(let c=0;c<130;c++)S.genChunk();
const X=S.chain[0];const dv=new DataView(X.memory.buffer);const a=dv.getInt32(495804,true);const wi=dv.getInt32(495800,true);
console.log('last write addr',a,'mem',X.memory.buffer.byteLength);
// buffer base = a - 4*(index of last write); index from trace
const tr=dv.getInt32(1048576+4*((wi-1)&262143),true);console.log('last trace',tr>>16,tr&65535);
const base=a-4*(tr&65535);console.log('buffer base',base,'..',base+32768);
const f=new Float32Array(X.memory.buffer,base,8192);fs.writeFileSync('/tmp/buf.f32',Buffer.from(new Float32Array(f).buffer));
fs.writeFileSync('/tmp/bufinfo.json',JSON.stringify({base,last:tr&65535}));
})()
