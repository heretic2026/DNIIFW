const wabt=require('wabt')();const fs=require('fs');
wabt.then(w=>{const m=w.parseWat('dn2x.wat',fs.readFileSync('dn2x.wat','utf8'),{});m.resolveNames();m.validate();const r=m.toBinary({log:false,write_debug_names:false});fs.writeFileSync('dn2x.wasm',r.buffer);console.log('ok',r.buffer.length)})
