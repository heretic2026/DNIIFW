const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const LF=process.argv[2]||'l1';for(const [k,v] of [['ftype','0'],['freq','40'],['reso','0'],[LF+'wave','2'],[LF+'spd','63'],[LF+'mult','4'],[LF+'dep',process.argv[3]||'127'],[LF+'dest','33']])S.setChain(k,v);
if(process.argv[4]){S.noteOn(50,1);for(let i=0;i<50;i++)S.render(new Float32Array(128),new Float32Array(128),128);S.noteOff(50);for(let i=0;i<400;i++)S.render(new Float32Array(128),new Float32Array(128),128);}S.noteOn(48,1);const L=new Float32Array(128),R=new Float32Array(128);const snaps=[];const N=220;
for(let c=0;c<N;c++){S.render(L,R,128);const vi=S.vs.findIndex(x=>x.on&&x.note===48);snaps.push(new Uint32Array(S.chain[vi<0?0:vi].memory.buffer.slice(0,720000)))}
const n=snaps[0].length;const cand=[];
for(let a=0;a<n;a++){ if(a*4>=560000&&a*4<620000) continue; const vals=new Map();let tog=0;for(let k=0;k<N;k++){const v=snaps[k][a];vals.set(v,(vals.get(v)||0)+1);if(vals.size>2)break;if(k&&v!==snaps[k-1][a])tog++}
 if(vals.size==2&&tog>=3){const f=new Float32Array(new Uint32Array([...vals.keys()]).buffer);cand.push([(a*4).toString(16),[...vals.keys()].map(x=>x.toString(16)),[...f].map(x=>+x.toPrecision(4)),tog])}}
console.log(cand.length,JSON.stringify(cand.slice(0,25)));
})()