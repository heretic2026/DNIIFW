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
let ph=0;if(process.env.SINE){const fr=+process.env.SINE;S.osc=(v,out)=>{for(let i=0;i<32;i++){out[i]=0.2*Math.sin(ph);ph+=2*Math.PI*fr/44100}}}
S.noteOn(+(process.env.NOTE||60),1);const o=[];const snaps=[];for(let i=0;i<400;i++){S.genChunk();o.push(...S.mixL);if(i>=100)snaps.push(new Float32Array(S.chain[0].memory.buffer.slice(0,720000)))}
const n=snaps[0].length;const c=[];const I=snaps.map(x=>new Int32Array(x.buffer));
for(let a=0;a<n;a++){ let ch=0;for(let k=1;k<snaps.length;k++)if(I[k][a]!==I[k-1][a])ch++; if(ch<3||ch>snaps.length*0.9)continue;
 const vs=snaps.map(x=>x[a]),is=I.map(x=>x[a]);const fin=vs.every(v=>isFinite(v)&&Math.abs(v)<1e6&&(Math.abs(v)>1e-6||v===0));
 const uniq=new Set(is).size; c.push([(a*4).toString(16),ch,uniq,fin?vs.slice(0,16).map(v=>+v.toPrecision(5)).join(','):is.slice(0,16).join(',')])}
console.log(c.length);for(const x of c.slice(0,12))console.log(JSON.stringify(x));
fs.writeFileSync('/tmp/pad_'+mode+(process.argv[5]||'')+'_'+w.split('/').pop()+'.f32',Buffer.from(new Float32Array(o).buffer));
console.log('dest idx',di,'written',o.length);
})()
