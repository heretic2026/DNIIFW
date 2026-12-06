// Regression: FM TONE / SWARMER mit neuem synthcore3.js (WaveTone-Modul) bitgleich zum Stand davor
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_wtfw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));const wt=fs.readFileSync('wt.wasm');let n=0;
 for(const f of fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'))){
  const b=fs.readFileSync('/mnt/user-data/uploads/'+f);let p;try{p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]}catch(e){continue}
  if(!p||p.machine===1||p.machine===undefined)continue;if(p.machine!==0&&p.machine!==3)continue;if(++n>10)break;
  const lib=p.machine===3?SW:FT;
  const run=(C,x)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2s.wasm'),x);S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,p.machine);const o=[];
    for(let i=0;i<300;i++){if(i===5)S.noteOn(60,1);if(i===8)S.noteOn(64,0.8);if(i===200){S.noteOff(60);S.noteOff(64)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
  const x=run(A),y=run(B,wt);let d=0;for(let i=0;i<x.length;i++)if(x[i]!==y[i])d++;console.log(p.name.padEnd(16),'M',p.machine,'abweichend',d)}})();
