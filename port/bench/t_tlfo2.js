const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('ORCH1.'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const run=(id,dep)=>{const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2j.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const [k,v] of [['l1wave','2'],['l1spd','40'],['l1mult','4'],['l1dep',String(dep)],['l1dest','9'],['l2dest','0'],['l3dest','0']])S.setChain(k,v);S.setToneLfo(0,id,dep);
S.noteOn(55,1);const o=[];for(let c=0;c<200;c++){S.genChunk();o.push(...S.mixL)}return o};
const ref=run(0,0);
for(const [id,dep,n] of [[33,40,'ALGO'],[60,9,'RATIO ALL'],[58,10,'PITCH ALL'],[61,-60,'AB LEV']]){const o=run(id,dep);const d=[];for(let c=0;c<200;c+=20){let m=0;for(let i=c*128;i<(c+20)*128;i++)m=Math.max(m,Math.abs(o[i]-ref[i]));d.push(m.toFixed(0))}console.log(n.padEnd(10),'diff vs no-LFO per 20 chunks:',d.join(' '))}
})()
