const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const w=process.argv[2],mode=process.argv[3]||'all';
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=4;
const st=Synth.toState(p.rec);
// page mapping: LFO1 -> F.WDTH (chain), LFO2 -> RATIO ALL (tone 60), LFO3 -> PITCH ALL (tone 58)
const P=(()=>{const X=S.chain[0];const u=new TextEncoder().encode('chain_params\0');new Uint8Array(X.memory.buffer,X.iobuf(),u.length).set(u);X.get();return JSON.parse(new TextDecoder().decode(new Uint8Array(X.memory.buffer,X.iobuf(),40000)).split('\0')[0])})();
const di=P.find(q=>q.key=='l1dest').options.indexOf('F.WDTH');
if(process.argv[4]){const o=JSON.parse(process.argv[4]);Object.assign(st,o)}
st.l1dest=mode.includes('w')||mode=='all'?di:0;st.l2dest=+(process.env.D2||9);st.l3dest=+(process.env.D3||9);S.setChain('state',JSON.stringify(st));
S.setToneLfo(1,(mode.includes('r')||mode=='all')?60:-1,st.l2dep);S.setToneLfo(2,(mode.includes('p')||mode=='all')?58:-1,st.l3dep);
let ph=0;if(process.env.NOISE){let sd=1;S.osc=(v,out)=>{for(let i=0;i<32;i++){sd=(sd*1103515245+12345)&0x7fffffff;out[i]=0.2*(sd/0x40000000-1)}}}
if(process.env.SINE){const fr=+process.env.SINE;S.osc=(v,out)=>{for(let i=0;i<32;i++){out[i]=0.2*Math.sin(ph);ph+=2*Math.PI*fr/44100}}}
S.noteOn(+(process.env.NOTE||60),1);const o=[],lag=[];for(let i=0;i<1400;i++){S.genChunk();o.push(...S.mixL);if(process.env.NOISE&&i%8==7){const q=o.slice(-1024);const ac=l=>{let s=0;for(let j=0;j+l<q.length;j++)s+=q[j]*q[j+l];return s};const v=[];for(let l=10;l<400;l++)v[l]=ac(l);let b=-1e30,bl=0;for(let l=11;l<399;l++)if(v[l]>v[l-1]&&v[l]>=v[l+1]&&v[l]>b){b=v[l];bl=l}lag.push((bl+0.5*(v[bl-1]-v[bl+1])/(v[bl-1]-2*v[bl]+v[bl+1])).toFixed(2))}}
if(lag.length)console.log('lags',lag.slice(10,80).join(' '));
fs.writeFileSync('/tmp/pad_'+mode+(process.argv[5]||'')+'_'+w.split('/').pop()+'.f32',Buffer.from(new Float32Array(o).buffer));
console.log('dest idx',di,'written',o.length);
})()
