// alt (dn2s mit Näherung) gegen neu (dn2s mit Firmware-BR): Presets ohne BR bitgleich, mit BR Pegel vergleichen
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_br2.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
const OLD=process.argv[2]||'/tmp/gl/dn2s_old.wasm';
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
for(const tag of ['DRMDCLP3','DRMCLK5','X13','ORCH1.','PADSOLPK1','H255_WAVETONE','H256_SWARMER','808RS','STAB17','ORCH17','TREBLE5']){
 const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];if(!pf){console.log(tag,'fehlt');continue}
 const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
 const lib=p.machine===1?WT:p.machine===3?SW:FT;
 const run=(C,ch,brOver)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync(ch));S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,p.machine);
   if(brOver!==undefined)S.setChain('br',String(brOver));const o=[];
   for(let i=0;i<500;i++){if(i===10)S.noteOn(60,1);if(i===14)S.noteOn(67,0.7);if(i===300){S.noteOff(60);S.noteOff(67)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
 const rms=a=>Math.sqrt(a.reduce((s,v)=>s+v*v,0)/a.length);
 const x=run(A,OLD),y=run(B,'dn2s.wasm');let d=0;for(let i=0;i<x.length;i++)if(x[i]!==y[i])d++;
 const br=(p.rec[28+202]<<8|p.rec[29+202])>>8;
 console.log(p.name.padEnd(14),'M',p.machine,'BR',String(br).padStart(3),'abweichend',String(d).padStart(6),'RMS alt',rms(x).toFixed(4),'neu',rms(y).toFixed(4))}
})();
