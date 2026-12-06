const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const st=Synth.toState(p.rec);console.log(JSON.stringify({freq:st.freq,reso:st.reso,ftype:st.ftype,type:st.type,env:st.env,level:st.level,br:st.br,aatk:st.aatk}));
const L=new Float32Array(128),R=new Float32Array(128);
const pk=n=>{let m=0;for(let k=0;k<n;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}return m};
S.noteOn(60,1);console.log('t=0.8s',pk(280).toFixed(4));console.log('again',pk(40).toFixed(4));
S.setChain('env','0');console.log('env0',pk(60).toFixed(4));S.setChain('freq','0');console.log('freq0 soon',pk(10).toFixed(4),'later',pk(60).toFixed(4));
})()