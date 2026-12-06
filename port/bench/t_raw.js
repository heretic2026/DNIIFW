const fs=require('fs'),zlib=require('zlib'),L=require('./ftlib.js');
eval(fs.readFileSync('synthcore.js','utf8')+';globalThis.Synth=Synth');
(async()=>{const wasm=fs.readFileSync('ft2.wasm'),img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
 const fn=fs.readdirSync('/mnt/user-data/uploads').filter(x=>/STABECO6/.test(x))[0];
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync('/mnt/user-data/uploads/'+fn)),fn);
 const S=new Synth(wasm,img,44100); S.setPreset(L.presetToRecord(p.rec),p.rec); S.amp.s=1;S.amp.d=100;S.amp.mode=1; S.noteOn(60,1);
 const pk=[];for(let b=0;b<60;b++){const l=new Float32Array(32),r=new Float32Array(32);S.render(l,r,32);pk.push(Math.max(...l.map(Math.abs)).toFixed(2));}
 console.log(pk.join(' '));})();
