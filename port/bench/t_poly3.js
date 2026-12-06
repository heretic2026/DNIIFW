const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
for(const nm of ['H253_FM_TONE','CATD_TREBLE5','CATD_STABECO1']){
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(nm))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
function go(two){const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
 const out=[[],[]];S.noteOn(60,1);if(two)for(let c=0;c<400;c++){ if(c===150)S.noteOn(64,1);
   for(let v=0;v<2;v++){const s=S.vs[v];if(!s.on)continue;const X=S.chain[v];X.render();const o=new Float32Array(X.memory.buffer,600000,128);out[v].push(...o)} }
 else for(let c=0;c<400;c++){const X=S.chain[0];X.render();const o=new Float32Array(X.memory.buffer,600000,128);out[0].push(...o)}
 return out}
const A=go(false),AB=go(true);let d=0,first=-1;for(let i=0;i<A[0].length;i++)if(A[0][i]!==AB[0][i]){d++;if(first<0)first=i}
console.log(nm,'voice0 diffs after 2nd note',d,'first',first,'voice1 len',AB[1].length)}})();
