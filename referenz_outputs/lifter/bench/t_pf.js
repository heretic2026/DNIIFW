const fs=require('fs');const {FullSynth,FT}=require('./ftfull.js');
const L=new Float32Array(32),R=new Float32Array(32);
for(const f of fs.readdirSync('/tmp').filter(x=>x.startsWith('pf_'))){
const fr=fs.readFileSync('/tmp/'+f);
const s=new FullSynth(fs.readFileSync('../wasm2/ft10.wasm'),fs.readFileSync('/tmp/vf_img.bin'),fs.readFileSync('/tmp/frame_tpl.bin'));
let res='ok';for(let b=0;b<24;b++){s.putFrame(fr.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN));const r=s.step(L,R,0);if(r){res='trap '+r+' b'+b+' '+s.lastTrap[0]+' v'+s.lastTrap[1]+' @'+s.lastTrap[2].toString(16);break}}
console.log(f.slice(3,-4).padEnd(18),res)}
