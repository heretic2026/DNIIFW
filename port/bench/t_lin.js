const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[2]||'H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2x.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const xs=[];const o0=S.osc.bind(S);S.osc=(v,out)=>{o0(v,out);xs.push(...out)};
S.noteOn(+process.argv[3]||60,1);const X=S.chain[0];const ys=[];
for(let r=0;r<120;r++){X.render();const q=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i+=2)ys.push(q[i])}
// ratio smoothness
const rs=[];for(let i=4000;i<4400;i++){if(Math.abs(xs[i])>0.05)rs.push(ys[i]/xs[i])}
console.log(f.slice(-24),'n',rs.length,'ratio min/max',Math.min(...rs).toFixed(0),Math.max(...rs).toFixed(0));
console.log(xs.slice(4000,4016).map(v=>v.toFixed(3)).join(' '));console.log(ys.slice(4000,4016).join(' '));
})();
