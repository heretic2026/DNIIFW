const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[3]||'/tmp/wb/dn2um.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.freq=+(process.argv[2]||95);S.setChain('state',JSON.stringify(st));
let ph=0;S.osc=(v,out)=>{for(let i=0;i<32;i++){out[i]=0.2*Math.sin(ph);ph+=2*Math.PI*300/44100}};
S.noteOn(60,1);const ev=[];let last=0;
for(let c=0;c<400;c++){S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);const cnt=dv.getInt32(495800,true);if(cnt!==last){ev.push(c*128+':'+(cnt-last)+'@'+(dv.getInt32(495804,true)>>>0).toString(16)+'#'+dv.getInt32(495808,true));last=cnt}}
console.log('unmapped:',ev.slice(0,16).join(' '),'| events',ev.length);
})()
