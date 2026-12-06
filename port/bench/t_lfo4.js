const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const [k,v] of [['l1wave','1'],['l1spd','20'],['l1mult','4'],['l1dep','100'],['l1dest','9'],['l1fade','20'],['l1mode','1']])S.setChain(k,v);
S.noteOn(48,1);const L=new Float32Array(128),R=new Float32Array(128);const a=[],c=[];
for(let i=0;i<300;i++){S.render(L,R,128);const dv=new DataView(S.chain[0].memory.buffer);if(i%15==0){a.push((dv.getInt32(0xae580,true)/2**31).toFixed(3));c.push((dv.getInt32(0xae584,true)/2**31).toFixed(3))}}
console.log('580',a.join(' '));console.log('584',c.join(' '));})()
