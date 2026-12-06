const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=w=>{const S=new Synth(fs.readFileSync(w),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);return S};
const A=mk('ft4.wasm'),B=mk(process.argv[2]);
const L=[new Float32Array(128),new Float32Array(128)],R=[new Float32Array(128),new Float32Array(128)];
let bad=0,tot=0,tA=0,tB=0;
for(const S of [A,B])S.noteOn(60,1);
const o1=new Float32Array(32),o2=new Float32Array(32);
for(let k=0;k<400;k++){ if(k==150){A.noteOn(64,1);B.noteOn(64,1)} if(k==300){A.noteOff(60);B.noteOff(60)}
 for(let v=0;v<2;v++){let t=process.hrtime.bigint();A.osc(v,o1);let t2=process.hrtime.bigint();B.osc(v,o2);let t3=process.hrtime.bigint();tA+=Number(t2-t);tB+=Number(t3-t2);for(let i=0;i<32;i++){tot++;if(o1[i]!==o2[i]){bad++;(globalThis.bv=globalThis.bv||{})[v+":"+(k<150?"a":k<300?"b":"c")]=1}}}}
console.log(JSON.stringify(globalThis.bv),"bad",bad,'of',tot,'osc us A',(tA/800/1000).toFixed(0),'B',(tB/800/1000).toFixed(0));
})();
