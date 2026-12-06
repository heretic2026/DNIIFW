const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f='9bf1c2df-F003_ORCH_5.dn2pst';const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft13h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=2;
const L=new Float32Array(128),R=new Float32Array(128);
const run=(label)=>{S.allOff();for(let k=0;k<1500;k++)S.render(L,R,128);S.noteOn(60,1);const pk=[];for(let s=0;s<8;s++){let m=0;for(let k=0;k<172;k++){S.render(L,R,128);for(const v of L)m=Math.max(m,Math.abs(v))}pk.push(m.toFixed(4))}console.log(label,pk.join(' '))};
run('preset');S.setChain('freq','127');run('freq=127');
const st=Synth.toState(p.rec);console.log(JSON.stringify({freq:st.freq,reso:st.reso,env:st.env,atk:st.atk,aatk:st.aatk,asus:st.asus,adec:st.adec,amode:st.amode,level:st.level,lev:st.lev,type:st.type,ftype:st.ftype}));
})()
