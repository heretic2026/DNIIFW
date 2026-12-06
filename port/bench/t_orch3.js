const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('ORCH_3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
for(const w of ['/tmp/wb/dn2i.wasm','/tmp/wb/dn2k.wasm']){
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=33;st.l2dest=0;st.l3dest=9;S.setChain('state',JSON.stringify(st));S.setToneLfo(2,67,19);
S.noteOn(60,1);const tr=[];for(let c=0;c<400;c++){S.genChunk();if(c%16==0){const dv=new DataView(S.chain[0].memory.buffer);let f=null;for(const B of [0x94058,0x9cc0c]){const v=dv.getInt32(B+4,true);if(f===null||v!==Math.round(st.freq))f=v}tr.push((f+dv.getFloat32(504368+4,true)).toFixed(2))}}
console.log(w.slice(8),'effective comb FREQ over time:',tr.join(' '))}
})()
