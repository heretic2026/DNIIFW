const fs=require('fs');const {FullSynth,FT}=require('./ftfull.js');
const img=fs.readFileSync('/tmp/vf_img.bin'),frames=fs.readFileSync('/tmp/vf_frames.bin'),ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));
const tpl=new Uint8Array(FT.FRAME_LEN);
const S=new FullSynth(fs.readFileSync(process.argv[2]||'ft6.wasm'),img,tpl);
const n=frames.length/FT.FRAME_LEN;let bad=0,tot=0;const L=new Float32Array(32),R=new Float32Array(32);let tm=0;
for(let b=0;b<n;b++){
 S.putFrame(frames.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN));
 const t0=process.hrtime.bigint();const r=S.step(L,R,0);tm+=Number(process.hrtime.bigint()-t0)/1e6;
 if(r){console.log('trap',r,S.e.ft_trap_pc().toString(16),'block',b);break;}
 for(let i=0;i<32;i++){tot+=2;if(L[i]!==ref[b*64+i]){if(bad<5)console.log('L blk',b,i,L[i],ref[b*64+i]);bad++}if(R[i]!==ref[b*64+32+i]){if(bad<5)console.log('R blk',b,i,R[i],ref[b*64+32+i]);bad++}}
}
console.log('blocks',n,'samples',tot,'bad',bad,'ms/block',(tm/n).toFixed(2),bad?'FAIL':'PASS');
