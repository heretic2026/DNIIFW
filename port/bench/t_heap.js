const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]||'/tmp/wb/dn2k.wasm'));
const ht=()=>S.chain.map(X=>new DataView(X.memory.buffer).getInt32(471744,true)+'/'+X.memory.buffer.byteLength).join(' ');
console.log('after init',ht());
const ups=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'));
for(const f of ups){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
 const p=(await FT.readPresets([{name:"a.dn2pst",arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];if(!p||!p.rec)continue;
 S.setPreset(FT.presetToRecord(p.rec),p.rec);
 for(let n=0;n<6;n++){S.noteOn(48+n*5,1);for(let c=0;c<20;c++)S.genChunk();S.noteOff&&S.noteOff(48+n*5);for(let c=0;c<5;c++)S.genChunk();}
 for(const ft of [0,1,2,3,4,5,6,7]){S.setChain('ftype',ft);S.noteOn(60,1);for(let c=0;c<10;c++)S.genChunk();}
}
console.log('after',ups.length,'presets',ht());
})()
