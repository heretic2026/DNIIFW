const fs=require('fs'),zlib=require('zlib'),L=require('./ftlib.js');
eval(fs.readFileSync('synthcore.js','utf8')+';globalThis.Synth=Synth');
(async()=>{const wasm=fs.readFileSync('ft4.wasm'),img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
 const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>/CATD_TREBLE5/.test(x))[0];
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync('/mnt/user-data/uploads/'+f)),f);
 const S=new Synth(wasm,img,44100);S.setPreset(L.presetToRecord(p.rec),p.rec);S.noteOn(60,1);
 const n=22050,l=new Float32Array(n),r=new Float32Array(n);S.render(l,r,n);
 let jb=0,jo=0,cb=0,co=0;for(let i=2;i<n;i++){const d=Math.abs(l[i]-2*l[i-1]+l[i-2]);if(i%32==0){jb+=d;cb++}else{jo+=d;co++}}
 console.log('2nd diff avg at block edges',(jb/cb).toExponential(2),'elsewhere',(jo/co).toExponential(2));})();
