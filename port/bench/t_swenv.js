const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_swfw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));const wt=fs.readFileSync('wt.wasm');const tag=process.argv[2];
 const f=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
 const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
 const w=WT.presetToRecord(p.rec);console.log('rec',Object.keys(w).map(k=>k+':'+(new Float32Array(new Uint32Array([w[k]]).buffer)[0]).toFixed(3)).join(' '));
 const run=(C,extra)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2s.wasm'),wt,extra);S.maxVoices=4;S.setPreset(SW.presetToRecord(p.rec),p.rec,false,3);const o=[];
    for(let i=0;i<700;i++){if(i===10)S.noteOn(48,1);if(i===14)S.noteOn(55,0.7);if(i===400){S.noteOff(48);S.noteOff(55)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
 const x=run(A),y=run(B,fs.readFileSync('sw.wasm'));const r=[];for(let s=1024;s<x.length;s+=4096){let a=0,c=0;for(let i=s;i<s+4096&&i<x.length;i++){a+=x[i]*x[i];c+=y[i]*y[i]}r.push((10*Math.log10(a/4096+1e-9)).toFixed(1)+'/'+(10*Math.log10(c/4096+1e-9)).toFixed(1))}console.log(r.join(' '))})();
