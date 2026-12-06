const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/10c3dab0-F017_ORCH17.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const rec=Uint8Array.from(p.rec);if(process.env.MOD)for(const [o,v] of JSON.parse(process.env.MOD))rec[o]=v;
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2m.wasm'));S.setPreset(FT.presetToRecord(rec),rec);S.maxVoices=4;
if(process.env.COFF!==undefined)S.chainOff=+process.env.COFF;if(process.env.OCT)S.setChain('oct',process.env.OCT);if(process.env.FREQ)S.setChain('freq',process.env.FREQ);if(process.env.KEYT)S.setChain('keyt',process.env.KEYT);
if(!process.env.NOLFO){const st=Synth.toState(rec);const TD={74:1,69:1,59:1};/* tone dests set like page */ 
 for(let j=1;j<=3;j++){}}
const sr=44100,o=[];const N=Math.round(sr*12/128);
for(let i=0;i<N;i++){if(i==2)S.noteOn(+(process.env.NOTE||60),1);S.genChunk();o.push(...S.mixL)}
fs.writeFileSync(process.argv[2],Buffer.from(new Float32Array(o).buffer));
})()
