const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('ORCH1.'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const run=(lfo2)=>{const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2j.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
 const st=Synth.toState(p.rec);st.l1dest=9;st.l2dest=9;st.l3dest=9;S.setChain('state',JSON.stringify(st));
 S.setToneLfo(0,-1,0);S.setToneLfo(1,lfo2?60:-1,9);S.setToneLfo(2,-1,0);
 S.noteOn(60,1);const tr=[];const X=()=>S.chain[0];
 for(let w=0;w<60;w++){const o=[];for(let i=0;i<12;i++){S.genChunk();o.push(...S.mixL)}
  const lv=new DataView(X().memory.buffer).getInt32(0xae580+0x1c,true)/2**31;
  const ac=l=>{let s=0;for(let i=0;i+l<o.length;i++)s+=o[i]*o[i+l];return s};const v=[];for(let l=20;l<700;l++)v[l]=ac(l);let best=-1e30,bl=0;for(let l=21;l<699;l++)if(v[l]>v[l-1]&&v[l]>=v[l+1]&&v[l]>best){best=v[l];bl=l}
  if(w%3==0)tr.push((lv*9).toFixed(1)+'>'+(44100/bl).toFixed(0))}
 return tr.join(' ')};
console.log('LFO2 on :',run(true));console.log('LFO2 off:',run(false));
})()
