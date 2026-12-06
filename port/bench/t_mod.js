const fs=require('fs');const {FullSynth}=require('./ftfull.js');
(async()=>{const m=await WebAssembly.compile(fs.readFileSync('../wasm2/ft10.wasm'));
const s=new FullSynth(await WebAssembly.instantiate(m,{}),fs.readFileSync('/tmp/vf_img.bin'),fs.readFileSync('/tmp/frame_tpl.bin'));console.log('ok',typeof s.e.ft_front)})();
