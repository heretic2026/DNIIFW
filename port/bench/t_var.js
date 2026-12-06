const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=()=>{const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;return S};
const gl=S=>{const out=new Float32Array(30000),R=new Float32Array(30000);for(let i=0;i<out.length;i+=128)S.render(out.subarray(i,i+128),R.subarray(i,i+128),128);const x=out.subarray(8000);let c=0;for(let i=2;i<x.length;i++)if(Math.abs(x[i]-2*x[i-1]+x[i-2])>0.01)c++;return c};
const V=process.argv[2];const S=mk();if(process.argv[3]==='byp')S.bypass=true;
if(V==='A'){S.noteOn(60,1);for(let k=0;k<30;k++)S.genChunk();S.vs[0].on=false;S.chain[0].midi(0x80,60,0);}   // ohne Queue-Reset
if(V==='B'){S.noteOn(60,1);for(let k=0;k<30;k++)S.genChunk();S.qr=S.qw=0;S.vs[0].on=false;}               // ohne chain midi off
if(V==='C'){S.noteOn(60,1);for(let k=0;k<30;k++)S.genChunk();S.noteOff(60);for(let k=0;k<2000;k++)S.genChunk();} // sauber beendet
if(V==='D'){S.noteOn(60,1);for(let k=0;k<30;k++)S.genChunk();S.noteOff(60);for(let k=0;k<30;k++)S.genChunk();S.vs[0].on=false;} // vorzeitig freigegeben nach Release
if(V==='E'){}
S.qr=S.qw=0;S.noteOn(38,1);console.log(V,'glitches',gl(S));
})()
