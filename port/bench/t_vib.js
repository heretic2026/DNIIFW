const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/63360e9f-X13.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2m.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
const st=Synth.toState(p.rec);console.log('l3',st.l3spd,st.l3dep,st.l3mult,st.l3fade);
S.setChain('l3dest',9);S.setToneLfo(2,58,+(process.env.DEP||st.l3dep));
const sr=44100,o=[];const N=Math.round(sr*7.4/128),off=Math.round(sr*5.3/128);
for(let i=0;i<N;i++){if(i==Math.round(sr*0.3/128))S.noteOn(60,1);if(i==off)S.noteOff(60);S.genChunk();o.push(...S.mixL)}
fs.writeFileSync(process.argv[2],Buffer.from(new Float32Array(o).buffer));
})()
