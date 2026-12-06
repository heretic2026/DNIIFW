const fs=require('fs'),zlib=require('zlib');const {Synth}=require(process.env.SC||'./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.env.P||'PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const run=(delay)=>{const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.aatk=0;st.adec=0;st.asus=127;st.ahold=127;if(process.env.FREQ)st.freq=+process.env.FREQ;if(process.env.FT)st.ftype=+process.env.FT;S.setChain('state',JSON.stringify(st));
let seed=12345;const rnd=()=>{seed=(seed*1103515245+12345)>>>0;return seed/4294967296-0.5};let a1=0,a2=0;const k=1-Math.exp(-2*Math.PI*400/44100);let n=0;
S.osc=(v,out)=>{for(let i=0;i<32;i++){if(n++<30000+delay){out[i]=0;continue}a1+=k*(rnd()*2-a1);a2+=k*(a1-a2);out[i]=a2*1.5}};
S.noteOn(60,1);const out=[];const TAP=+process.argv[3];
for(let c=0;c<Math.ceil((30000+delay+60000)/128);c++){S.genChunk();out.push(...new Float32Array(S.chain[0].memory.buffer,TAP,128));}
return out;}
const A=run(0),B=run(+(process.env.D||3000));const D=+(process.env.D||3000);
const err=[];let ea=0;for(let t=30000;t<30000+59904;t++){const d=B[t+D]-A[t];err.push(d);ea+=A[t]*A[t]}
const rmsA=Math.sqrt(ea/60000);
// windowed error
const W=256;const rows=[];for(let i=0;i<59904;i+=W){let e=0;for(let j=i;j<i+W;j++)e+=err[j]*err[j];rows.push(Math.sqrt(e/W)/rmsA)}
const big=rows.map((x,i)=>[i*W,x]).filter(r=>r[1]>1e-3);
console.log('rmsA',rmsA.toFixed(5),'max rel err',Math.max(...rows).toExponential(2),'windows >1e-3:',big.length,'first',JSON.stringify(big.slice(0,6).map(r=>[r[0]+30000,+r[1].toExponential(2)])));
})()
