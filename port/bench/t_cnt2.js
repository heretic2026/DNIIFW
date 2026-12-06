const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2_log.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
globalThis.LOG=[];const S=new Synth(fs.readFileSync('ft12h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
let cnt=0;const orig=S.osc.bind(S);S.osc=(v,o)=>{cnt++;return orig(v,o)};
const chunk=()=>{cnt=0;S.genChunk();return cnt};
S.noteOn(60,1);LOG.length=0;console.log('use1 osc calls/chunk',[chunk(),chunk(),chunk()]);console.log('p0 use1',[...new Set(LOG)]);for(let k=0;k<30;k++)S.genChunk();
S.noteOff(60);for(let k=0;k<2000;k++)S.genChunk();console.log('on?',S.vs[0].on);
S.noteOn(38,1);LOG.length=0;console.log('use2',[chunk(),chunk()]);console.log('p0 seq',LOG.slice(0,16));
const X=S.chain[0];const o=new Float32Array(X.memory.buffer,600000,128);S.genChunk();console.log(Array.from(o.slice(0,12)).map(v=>v.toFixed(4)).join(' '));
})()
