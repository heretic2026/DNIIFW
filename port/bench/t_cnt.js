const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));const names=JSON.parse(fs.readFileSync('/tmp/wb/cntnames.json'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const res={};
for(const ft of [0,5]){const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2cnt.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
 const st=Synth.toState(p.rec);st.ftype=ft;st.l1dest=0;st.l2dest=0;st.l3dest=0;S.setChain('state',JSON.stringify(st));S.noteOn(60,1);for(let i=0;i<50;i++)S.genChunk();
 const dv=new DataView(S.chain[0].memory.buffer);const c0=Object.keys(names).map(k=>dv.getInt32(495856+4*k,true));for(let i=0;i<100;i++)S.genChunk();
 const dv2=new DataView(S.chain[0].memory.buffer);res[ft]=Object.keys(names).map((k,j)=>dv2.getInt32(495856+4*k,true)-c0[j]);}
const out=[];for(const k of Object.keys(names)){const a=res[0][k],c=res[5][k];if(a!==c)out.push(names[k]+':'+a+'->'+c)}console.log(out.join('  '));
})()
