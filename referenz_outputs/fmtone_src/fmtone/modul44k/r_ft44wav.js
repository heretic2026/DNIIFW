// Hörvergleich: je Preset erst alter Pfad (Firmware-Engine 48 kHz + Umrechner), dann neues Modul (44,1 kHz)
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_ftfw.js').Synth,B=require('./synthcore3.js').Synth;const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img3.bin'));const wt=fs.readFileSync('wt.wasm'),sw=fs.readFileSync('sw.wasm');const out=[];
 for(const tag of ['ORCH1.dn2','STABECO6','CLANK15','TREBLE5']){
  const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
  const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
  for(const C of [A,B]){const dn=fs.readFileSync('dn2s.wasm'),S=C===A?new A(fs.readFileSync('ft31h.wasm'),img,44100,dn,wt,sw):new B(44100,dn,fs.readFileSync('ft.wasm'),wt,sw);S.maxVoices=4;S.setPreset(FT.presetToRecord(p.rec),p.rec,false,0);
   const seq=[[0,48],[60,55],[120,60],[180,63],[240,null]];
   for(let i=0;i<520;i++){for(const [t,n] of seq){if(i===t+2&&n!==null)S.noteOn(n,0.9);if(i===t+50&&n!==null)S.noteOff(n)}S.genChunk();for(let k=0;k<128;k++)out.push(S.mixL[k])}
   for(let i=0;i<8000;i++)out.push(0)}}
 let pk=0;for(const v of out)pk=Math.max(pk,Math.abs(v));const g=0.89/pk;const n=out.length,buf=Buffer.alloc(44+n*4);
 buf.write('RIFF',0);buf.writeUInt32LE(36+n*4,4);buf.write('WAVEfmt ',8);buf.writeUInt32LE(16,16);buf.writeUInt16LE(1,20);buf.writeUInt16LE(2,22);buf.writeUInt32LE(44100,24);buf.writeUInt32LE(176400,28);buf.writeUInt16LE(4,32);buf.writeUInt16LE(16,34);buf.write('data',36);buf.writeUInt32LE(n*4,40);
 for(let i=0;i<n;i++){const s=Math.max(-32767,Math.min(32767,Math.round(out[i]*g*32767)));buf.writeInt16LE(s,44+4*i);buf.writeInt16LE(s,46+4*i)}
 fs.writeFileSync('/mnt/user-data/outputs/fmtone_alt_vs_neu.wav',buf);console.log('s',n/44100)})();
