const fs=require('fs'),zlib=require('zlib');const {Synth}=require(process.env.SC||'./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/c8beb37d-F027_CATD_PADMYST3.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2m.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
const st=Synth.toState(p.rec);
// tone LFO routing as the page does: LFO2 -> RATIO ALL (60), LFO3 -> PITCH ALL (58); chain dest 9
S.setChain('l2dest',9);S.setChain('l3dest',9);S.setToneLfo(1,60,st.l2dep);S.setToneLfo(2,58,st.l3dep);
const held=[],rms=[];const o=[];
for(let n=0;n<6;n++){const v=S.noteOn(60,1);let first=null;
 for(let c=0;c<345;c++){S.genChunk();o.push(...S.mixL);if(c==3)first=new DataView(S.chain[v].memory.buffer).getInt32(0xae59c,true)/2**31}
 S.noteOff(60);for(let c=0;c<200;c++){S.genChunk();o.push(...S.mixL)}held.push(first.toFixed(3))}
console.log('LFO2 (HOLD) value per note:',held.join(' '),'| global',S.lfoG?S.lfoG.ph[1]:'-');
fs.writeFileSync(process.argv[2]||'/tmp/x13/hold.f32',Buffer.from(new Float32Array(o).buffer));
})()
