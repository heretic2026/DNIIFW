// dn2r.wasm -> dn2s.wasm: BR mit Bruchteil-Bits. Quantisierungsstufe q = Tabelle[bits] (f32 bei 504500+4*bits), 0 = wie bisher 2^(bits-1)
const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2r.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  const re=/\n( +)f32\.const 0x1p\+0 \(;=1;\)\n +i32\.const 1\n +local\.get \$l8\n +i32\.const -1\n +i32\.add\n +i32\.shl\n +f32\.convert_i32_s\n/g;
  const hits=t.match(re);if(!hits||hits.length!==1)throw new Error('Muster '+(hits?hits.length:0));
  t=t.replace(re,(s,ind)=>`\n${ind}f32.const 0x1p+0 (;=1;)
${ind}local.get $l8
${ind}i32.const 2
${ind}i32.shl
${ind}f32.load offset=504500
${ind}i32.const 1
${ind}local.get $l8
${ind}i32.const -1
${ind}i32.add
${ind}i32.shl
${ind}f32.convert_i32_s
${ind}local.get $l8
${ind}i32.const 2
${ind}i32.shl
${ind}f32.load offset=504500
${ind}f32.const 0x0p+0 (;=0;)
${ind}f32.ne
${ind}select
`);
  const m0=w.readWasm(src,{readDebugNames:true});m0.generateNames();m0.applyNames();
  const b0=w.parseWat('a.wat',m0.toText({})).toBinary({}).buffer;
  console.log('roundtrip identical:',Buffer.compare(Buffer.from(b0),src)===0);
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2s.wasm',Buffer.from(b));console.log('dn2s',b.length);
});
