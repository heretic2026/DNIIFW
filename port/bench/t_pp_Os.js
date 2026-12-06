const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft4_Os.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.noteOn(60,1);
const e=S.e;const o=new Float32Array(32);for(let k=0;k<200;k++)S.osc(0,o);
const T={prep:0,disp:0,dcm:0};const N=2000;
for(let k=0;k<N;k++){let t=process.hrtime.bigint();e.ft_prep(0);let t2=process.hrtime.bigint();e.ft_disp(0);let t3=process.hrtime.bigint();e.ft_dcm(0);let t4=process.hrtime.bigint();T.prep+=Number(t2-t);T.disp+=Number(t3-t2);T.dcm+=Number(t4-t3)}
for(const k in T)console.log(k,(T[k]/N/1000).toFixed(1),'us');
})();
