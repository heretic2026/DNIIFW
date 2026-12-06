const fs=require('fs'),zlib=require('zlib');const {Synth}=require(process.env.SC||'./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.env.P||'PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
S.noteOn(+(process.env.NOTE||48),1);const o=[];const N=Math.round(44100*(+(process.env.SEC||8))/128);
for(let i=0;i<N;i++){S.genChunk();o.push(...S.mixL)}
let pk=0;for(const x of o)pk=Math.max(pk,Math.abs(x));
const out=process.argv[3];const n=o.length;const buf=Buffer.alloc(44+n*2);buf.write('RIFF',0);buf.writeUInt32LE(36+n*2,4);buf.write('WAVEfmt ',8);buf.writeUInt32LE(16,16);buf.writeUInt16LE(1,20);buf.writeUInt16LE(1,22);buf.writeUInt32LE(44100,24);buf.writeUInt32LE(88200,28);buf.writeUInt16LE(2,32);buf.writeUInt16LE(16,34);buf.write('data',36);buf.writeUInt32LE(n*2,40);
const g=0.9/(pk||1);for(let i=0;i<n;i++)buf.writeInt16LE(Math.max(-32768,Math.min(32767,Math.round(o[i]*g*32767))),44+2*i);fs.writeFileSync(out,buf);
fs.writeFileSync(out+'.f32',Buffer.from(new Float32Array(o).buffer));console.log(out,'peak',pk.toFixed(4),'nan',o.some(x=>!isFinite(x)));
})()
