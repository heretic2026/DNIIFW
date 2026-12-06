const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{
const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const files=[...(process.argv.slice(2).length?process.argv.slice(2):[require('child_process').execSync("ls /mnt/user-data/uploads/*H253_FM_TONE.dn2pst").toString().trim()])];
const log=[];const ps=await FT.readPresets(files.map(f=>({name:f,arrayBuffer:async()=>fs.readFileSync(f).buffer.slice(fs.readFileSync(f).byteOffset)})),log).catch(e=>{console.log('rp',e.message);return []});
console.log(ps.length,log);
const p=ps[0];
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));
S.setPreset(FT.presetToRecord(p.rec),p.rec);
const N=44100,L=new Float32Array(N),R=new Float32Array(N);
S.noteOn(60,1);let t=Date.now();S.render(L.subarray(0,N/2),R.subarray(0,N/2),N/2);S.noteOff(60);S.render(L.subarray(N/2),R.subarray(N/2),N/2);
let pk=0;for(let i=0;i<N/2;i++)pk=Math.max(pk,Math.abs(L[i]));let pk2=0;for(let i=N-4000;i<N;i++)pk2=Math.max(pk2,Math.abs(L[i]));

for(const nv of [1,3]){const S2=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S2.maxVoices=4;S2.setPreset(FT.presetToRecord(p.rec),p.rec);
 for(let k=0;k<nv;k++)S2.noteOn(48+4*k,1);const a=new Float32Array(22050),b=new Float32Array(22050);S2.render(a,b,22050);const t0=process.hrtime.bigint();S2.render(a,b,22050);console.log('voices',nv,'ms per 0.5s audio',Number(process.hrtime.bigint()-t0)/1e6)}
console.log('peak',pk,'tail',pk2,'ms',Date.now()-t,'active',S.anyActive());
})();
