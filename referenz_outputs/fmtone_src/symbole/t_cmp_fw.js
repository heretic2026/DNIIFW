// Vergleich alt (synthcore3_bak_fw.js + dn2r) gegen neu (synthcore3.js + dn2s): Presets ohne BR muessen bitgleich klingen
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_fw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
for(const tag of ['DRMDCLP3','DRMCLK5','X13','ORCH1.','PADSOLPK1','H255_WAVETONE','H256_SWARMER','808RS','STAB17','ORCH17','TREBLE5']){
 const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];if(!pf){console.log(tag,'fehlt');continue}
 const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
 const lib=p.machine===1?WT:p.machine===3?SW:FT;
 const run=(C,ch)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync(ch));S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,p.machine);const o=[];
   for(let i=0;i<500;i++){if(i===10)S.noteOn(60,1);if(i===14)S.noteOn(67,0.7);if(i===300){S.noteOff(60);S.noteOff(67)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
 const x=run(A,'dn2r.wasm'),y=run(B,'dn2s.wasm');let d=0,m=0;for(let i=0;i<x.length;i++){if(x[i]!==y[i])d++;m=Math.max(m,Math.abs(x[i]))}
 const br=(p.rec[28+202]<<8|p.rec[29+202])>>8;
 console.log(p.name.padEnd(14),'Maschine',p.machine,'BR-Roh',br,'Abweichende Samples',d,'von',x.length,'Spitze',m.toFixed(3))}
})();
