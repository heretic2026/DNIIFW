const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2kd.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const [k,v] of [['ftype','5'],['reso','120'],['freq','95'],['l1wave','3'],['l1spd','20'],['l1mult','0'],['l1dep','6'],['l1dest','33']])S.setChain(k,v);
S.noteOn(60,1);for(let i=0;i<100;i++)S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);
console.log('last offset',dv.getInt32(504560,true),'count',dv.getInt32(504564,true),'AREA freq frac',dv.getFloat32(504368+4,true),'int field? @0xae374+4',dv.getInt32(0xae374+4,true));
for(const B of [0x94058,0x9cc0c,0xa57c0,0xae374])console.log(B.toString(16),dv.getInt32(B+4,true));
})()
