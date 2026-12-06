const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[2]||'H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft4.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2f.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const xs=[];const o0=S.osc.bind(S);S.osc=(v,out)=>{o0(v,out);xs.push(...out)};
S.noteOn(+process.argv[3]||60,1);const X=S.chain[0];const ys=[];S.maxVoices=1;
for(let r=0;r<44100*5/128;r++){X.render();const q=new Float32Array(X.memory.buffer,600000,128);for(let i=0;i<128;i++)ys.push(q[i]*32767)}
for(let t=0;t<5;t+=0.5){const a=Math.floor(t*44100),n=2048;let sxy=0,sxx=0,syy=0,hfx=0,hfy=0;for(let i=a;i<a+n;i++){sxy+=xs[i]*ys[i];sxx+=xs[i]**2;syy+=ys[i]**2;if(i>a){hfx+=(xs[i]-xs[i-1])**2;hfy+=(ys[i]-ys[i-1])**2}}
 console.log('t',t.toFixed(1),'rmsx',Math.sqrt(sxx/n).toFixed(3),'rmsy',Math.sqrt(syy/n).toFixed(0),'corr',(sxy/Math.sqrt(sxx*syy)).toFixed(3),'hf x/y',Math.sqrt(hfx/sxx).toFixed(3),Math.sqrt(hfy/syy).toFixed(3))}})();
