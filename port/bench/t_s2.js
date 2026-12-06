const fs=require('fs');const {FullSynth}=require('./ftfull.js');
const s=new FullSynth(fs.readFileSync('../wasm2/ft9.wasm'),fs.readFileSync('/tmp/vf_img.bin'),fs.readFileSync('/tmp/frame_tpl.bin'));
const N=300,L=new Float32Array(N*32),R=new Float32Array(N*32);
s.filt=5;s.noteOn(60,1);const t=Date.now();
for(let b=0;b<N;b++){if(b==150)s.noteOff(60);const r=s.runBlock(L,R,b*32);if(r){console.log('trap',r,b,s.lastTrap[0],s.lastTrap[1],s.lastTrap[2].toString(16));break}}
let pk=0,pk2=0;for(let i=0;i<150*32;i++)pk=Math.max(pk,Math.abs(L[i]));for(let i=250*32;i<N*32;i++)pk2=Math.max(pk2,Math.abs(L[i]));
console.log('peak on',pk,'peak tail',pk2,'ms/block',((Date.now()-t)/N).toFixed(1));
