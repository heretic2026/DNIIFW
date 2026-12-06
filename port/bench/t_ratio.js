const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/d295500c-H253_FM_TONE.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2m.wasm'));
const res={};
for(const [lab,mod] of JSON.parse(process.argv[2])){
 const rec=Uint8Array.from(p.rec);for(const [o,v] of mod)rec[o]=v;
 S.setPreset(FT.presetToRecord(rec),rec);S.allOff();for(let i=0;i<4;i++)S.vs[i].on=false;
 const v=S.noteOn(60,1);const out=new Float32Array(32);const o=[];
 for(let i=0;i<1400;i++){S.osc(v,out);o.push(...out)}
 res[lab]=o.slice(8192,8192+32768);
}
fs.writeFileSync('/tmp/x13/ratio.json',JSON.stringify(res));
})()
