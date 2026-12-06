const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.env.W||'/tmp/wb/dn2lv.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.freq=+(process.argv[2]||95);S.setChain('state',JSON.stringify(st));
let seed=12345;const rnd=()=>{seed=(seed*1103515245+12345)>>>0;return seed/4294967296-0.5};let a1=0,a2=0;const k=1-Math.exp(-2*Math.PI*400/44100);
const U=[];S.osc=(v,out)=>{for(let i=0;i<32;i++){a1+=k*(rnd()*2-a1);a2+=k*(a1-a2);out[i]=a2*1.5;U.push(out[i])}};
S.noteOn(60,1);let last=null;const N=+(process.argv[3]||200);const tr=[];const out=[];const TAP=+(process.env.TAP||720896);
for(let c=0;c<N;c++){const dv0=new DataView(S.chain[0].memory.buffer);if(last===null)last=dv0.getInt32(495800,true);
 S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);const cnt=dv.getInt32(495800,true);
 for(let q=last;q<cnt;q++){const o=1048576+8*(q&131071);tr.push([dv.getInt32(o,true)>>16,dv.getInt32(o,true)&65535,dv.getFloat32(o+4,true)])}last=cnt;
 out.push(...new Float32Array(S.chain[0].memory.buffer,TAP,128));}
fs.writeFileSync('/tmp/trv.json',JSON.stringify({tr,out,U}));
// consistency: reads must equal last written value at that index
const mem=new Map();let bad=[];let ns=0;
for(let i=0;i<tr.length;i++){const [s,ix,v]=tr[i];if(s==49){mem.set(ix,v);ns++}else if(mem.has(ix)&&Math.abs(mem.get(ix)-v)>1e-9){bad.push([Math.floor(i/5),s,ix,mem.get(ix),v])}}
console.log('writes',ns,'inconsistent reads',bad.length,JSON.stringify(bad.slice(0,8)));
})()
