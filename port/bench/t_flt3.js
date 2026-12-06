const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const st=Synth.toState(p.rec);console.log(JSON.stringify({freq:st.freq,reso:st.reso,ftype:st.ftype,type:st.type,env:st.env,level:st.level,br:st.br,aatk:st.aatk}));
const L=new Float32Array(128),R=new Float32Array(128);
const run=()=>{S.allOff();for(let k=0;k<400;k++)S.render(L,R,128);S.noteOn(60,1);let m=0;for(let k=0;k<30;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}return m};
for(const [k,v] of [['env','0'],['freq','127'],['freq','0'],['freq','127'],['freq','30'],['freq','0']]){S.setChain(k,v);console.log(k,v,run().toFixed(4))}
})()