const fs=require('fs');const {mk}=require('./oracle.js');
const O=mk();const M=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync('sw.wasm')),{}).exports;M.sw_init(48000);
const rec=new Float32Array(M.memory.buffer,M.sw_rec(0),10);for(let k=0;k<10;k++)rec[k]=O.word(0,99+k);
const S=new Int32Array(M.memory.buffer,M.sw_state(0),344);
for(let b=0;b<+process.argv[2];b++){O.block(0,60,b==0);M.sw_note(0,60);M.sw_upd(0);if(b==0)M.sw_trig(0);M.sw_render(0);
 if(b>+process.argv[3]&&O.st(0,305)!==(S[305]>>>0)){console.log(b,[283,284,285,294,295,296,305,306,307].map(k=>(O.st(0,k)|0)+"/"+S[k]).join(" "));break}
 if(0)console.log(b,[305,306,307].map(k=>(O.st(0,k)|0)+'/'+S[k]).join(' '))}
