const fs=require('fs'),zlib=require('zlib');const {Synth}=require(process.env.SC||'./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.env.P||'PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);if(process.env.STATIC){st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;}if(process.env.FREQ)st.freq=+process.env.FREQ;if(process.env.FT)st.ftype=+process.env.FT;S.setChain('state',JSON.stringify(st));
let seed=12345;const rnd=()=>{seed=(seed*1103515245+12345)>>>0;return seed/4294967296-0.5};let a1=0,a2=0;const k=1-Math.exp(-2*Math.PI*400/44100);
if(!process.env.REAL)S.osc=(v,out)=>{for(let i=0;i<32;i++){a1+=k*(rnd()*2-a1);a2+=k*(a1-a2);out[i]=a2*1.5}};
S.noteOn(60,1);const out=[];const TAP=+process.argv[3];
for(let c=0;c<+(process.env.N||300);c++){S.genChunk();out.push(...new Float32Array(S.chain[0].memory.buffer,TAP,128));}
fs.writeFileSync(process.argv[4],JSON.stringify({out}));
})()
