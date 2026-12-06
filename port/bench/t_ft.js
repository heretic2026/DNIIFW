const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=2;
const L=new Float32Array(128),R=new Float32Array(128);
for(const [ft,fr,rs] of [[0,127,0],[1,127,0],[2,127,0],[3,64,100],[3,64,0],[5,64,100],[4,64,0],[4,127,0]]){
 S.setChain('ftype',ft);S.setChain('freq',fr);S.setChain('reso',rs);S.setChain('env',0);S.allOff();for(let k=0;k<300;k++)S.render(L,R,128);
 S.noteOn(60,1);let m=0,e=0;for(let k=0;k<150;k++){S.render(L,R,128);for(const v of L){m=Math.max(m,Math.abs(v));e+=v*v}}
 console.log('ftype',ft,'freq',fr,'reso',rs,'peak',m.toFixed(4),'rms',Math.sqrt(e/(150*128)).toFixed(4))}
})()
