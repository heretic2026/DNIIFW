const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.env.PRE||'H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]||process.argv[2]||'/tmp/wb/dn2j.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
let seed=1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x40000000-1};
S.osc=(v,out)=>{for(let i=0;i<32;i++)out[i]=rnd()*0.2};
const run=(fv)=>{seed=1;S.allOff();for(let i=0;i<100;i++)S.genChunk();
 for(const [k,v] of [['ftype','5'],['reso','110'],['type','64'],['freq',String(fv)],['asus','127'],['aatk','0'],['env','64'],['arel','127']])S.setChain(k,v);
 S.noteOn(60,1);const out=[];for(let i=0;i<120;i++){S.genChunk();if(i>=40)for(let j=0;j<128;j++)out.push(S.mixL[j])}
 const ac=l=>{let s=0;for(let i=0;i+l<out.length;i++)s+=out[i]*out[i+l];return s};const vals=[];for(let l=2;l<1200;l++)vals[l]=ac(l);
 let best=0,bl=0;for(let l=3;l<1199;l++)if(vals[l]>vals[l-1]&&vals[l]>=vals[l+1]&&vals[l]>best){best=vals[l];bl=l}
 const y0=vals[bl-1],y1=vals[bl],y2=vals[bl+1];return (bl+0.5*(y0-y2)/(y0-2*y1+y2)).toFixed(3)};
const r=[];for(const f of (process.argv[3]||"20,40,60,80,100").split(",").map(Number))r.push(f+':'+run(f));console.log(r.join(' '));
})()
