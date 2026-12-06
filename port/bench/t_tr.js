const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.env.W||'/tmp/wb/dn2tr.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.freq=+(process.argv[2]||95);S.setChain('state',JSON.stringify(st));
let ph=0;S.osc=(v,out)=>{for(let i=0;i<32;i++){out[i]=0.2*Math.sin(ph);ph+=2*Math.PI*300/44100}};
S.noteOn(60,1);let last=null;const N=+(process.argv[3]||200);const per=[];const out=[];
for(let c=0;c<N;c++){const dv0=new DataView(S.chain[0].memory.buffer);if(last===null)last=dv0.getInt32(495800,true);
 S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);const cnt=dv.getInt32(495800,true);const arr=[];
 for(let k=last;k<cnt;k++)arr.push(dv.getInt32(1048576+4*(k&262143),true));last=cnt;per.push(arr);
 const o=new Float32Array(S.chain[0].memory.buffer,(+process.env.TAP||600000),128);out.push(Array.from(o));}
fs.writeFileSync('/tmp/tr.json',JSON.stringify({per,out}));
console.log('chunks',N,'acc/chunk',per.slice(0,5).map(a=>a.length),per.slice(-3).map(a=>a.length));
const a=per[10];const sites={};for(const x of a){const s=x>>16;(sites[s]=sites[s]||[]).push(x&65535)}
for(const s in sites)console.log('site',s,'n',sites[s].length,'idx',sites[s].slice(0,6).join(','),'...',sites[s].slice(-3).join(','));
})()
