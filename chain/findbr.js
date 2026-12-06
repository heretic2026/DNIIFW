const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2r.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  fs.writeFileSync('/tmp/cf/dn2r_named.wat',t);
  const re=/\n( +)f32\.const 0x1p\+0 \(;=1;\)\n +i32\.const 1\n +local\.get (\$\w+)\n +i32\.const -1\n +i32\.add\n +i32\.shl\n +f32\.convert_i32_s\n/g;
  let mm;while((mm=re.exec(t)))console.log('Treffer bei',mm.index,mm[2]);
});
