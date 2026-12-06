const fs=require('fs');const {FullSynth,FT}=require('./ftfull.js');
const fr=fs.readFileSync('/tmp/vf_frames.bin'),f1=fr.subarray(FT.FRAME_LEN,2*FT.FRAME_LEN);
for(const [note,filt] of [[36,0],[84,0],[60,1],[60,2],[60,3],[60,4],[60,5],[96,0],[24,0]]){
const s=new FullSynth(fs.readFileSync('../wasm2/ft10.wasm'),fs.readFileSync('/tmp/vf_img.bin'),fs.readFileSync('/tmp/frame_tpl.bin'));
s.params=[];for(const id in FT.ID2K){const o=FT.K(FT.ID2K[id]);s.params.push([o,f1[o]|f1[o+1]<<8])}
s.filt=filt;s.oct=0;const L=new Float32Array(32),R=new Float32Array(32);s.noteOn(note,1);let res='ok';
for(let b=0;b<60;b++){if(b==30)s.noteOff(note);const r=s.runBlock(L,R,0);if(r){res='trap '+r+' b'+b+' '+s.lastTrap[0]+' '+s.lastTrap[2].toString(16);break}}
console.log(note,filt,res)}
