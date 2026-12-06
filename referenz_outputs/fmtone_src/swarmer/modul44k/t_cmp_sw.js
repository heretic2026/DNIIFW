// Regression: FM TONE und WAVETONE nach dem Einbau des SWARMER-Moduls bitgleich zum Stand davor
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_swfw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));const wt=fs.readFileSync('wt.wasm'),sw=fs.readFileSync('sw.wasm');let n=0,tot=0;
 for(const f of fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'))){
  const b=fs.readFileSync('/mnt/user-data/uploads/'+f);let p;try{p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0]}catch(e){continue}
  if(!p||(p.machine!==0&&p.machine!==1))continue;if(++n>14)break;const lib=p.machine===1?WT:FT;
  const run=(C,x)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2s.wasm'),wt,x);S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,p.machine);const o=[];
    for(let i=0;i<300;i++){if(i===5)S.noteOn(60,1);if(i===8)S.noteOn(64,0.8);if(i===200){S.noteOff(60);S.noteOff(64)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
  const x=run(A),y=run(B,sw);let d=0;for(let i=0;i<x.length;i++)if(x[i]!==y[i])d++;tot+=d;console.log(p.name.padEnd(16),'M',p.machine,'abweichend',d)}console.log('gesamt',tot)})();
