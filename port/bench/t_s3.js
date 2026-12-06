const fs=require('fs');const {FullSynth,FT}=require('./ftfull.js');
const s=new FullSynth(fs.readFileSync('../wasm2/ft9.wasm'),fs.readFileSync('/tmp/vf_img.bin'),fs.readFileSync('/tmp/frame_tpl.bin'));
const fr=fs.readFileSync('/tmp/vf_frames.bin'),ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));
const L=new Float32Array(32),R=new Float32Array(32);let bad=0;
for(let b=0;b<50;b++){s.putFrame(fr.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN));const r=s.step(L,R,0);if(r){console.log('trap',b,s.lastTrap);break}
 for(let i=0;i<32;i++){if(L[i]!==ref[b*64+i]||R[i]!==ref[b*64+32+i])bad++}}
console.log('bad',bad);
// diff template vs frame 1
const t=fs.readFileSync('/tmp/frame_tpl.bin'),f1=fr.subarray(FT.FRAME_LEN,2*FT.FRAME_LEN);const d=[];for(let i=0;i<FT.FRAME_LEN;i+=2){const a=t[i]|t[i+1]<<8,c=f1[i]|f1[i+1]<<8;if(a!==c)d.push(i.toString(16)+':'+a.toString(16)+'/'+c.toString(16))}
console.log(d.length,d.slice(0,80).join(' '));
