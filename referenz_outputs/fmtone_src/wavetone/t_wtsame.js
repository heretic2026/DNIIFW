// WaveTone render of the 5 presets: old engine (ft22h) vs new (ft29h) must be bit-identical
const fs=require('fs'),zlib=require('zlib');process.chdir('/home/claude/w/port/bench');const {Synth}=require('/home/claude/w/port/bench/synthcore3.js');const FT=require('/home/claude/w/port/bench/ftlib.js'),WT=require('/home/claude/w/port/bench/wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));let bad=0;
for (const tag of ['H255_WAVETONE','808RS','808SN','PADSOLPK1','909BD4OD']) {
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag))[0];
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const outs=[];
for (const w of ['ft22h.wasm','ft29h.wasm']) {
 const S=new Synth(fs.readFileSync(w),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);S.maxVoices=4;
 const o=[];for(let i=0;i<1200;i++){if(i==20)S.noteOn(60,1);if(i==60)S.noteOn(67,0.7);if(i==500)S.noteOff(60);if(i==700)S.noteOff(67);if(i==800)S.noteOn(48,1);if(i==1000)S.noteOff(48);S.genChunk();o.push(...S.mixL)}
 outs.push(Float32Array.from(o));}
let d=0,pk=0;for(let i=0;i<outs[0].length;i++){if(outs[0][i]!==outs[1][i])d++;pk=Math.max(pk,Math.abs(outs[0][i]))}
console.log(p.name,'samples',outs[0].length,'diff',d,'peak',pk.toFixed(0));bad+=d;}
console.log(bad?'FAIL':'PASS');})()
