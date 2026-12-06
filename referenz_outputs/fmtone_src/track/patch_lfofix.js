// dn2q.wasm -> dn2r.wasm: MULT pro LFO "fest 120 BPM" (Merker je LFO bei 504480+4k, i32), zusätzlich zum globalen lfosync
const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2q.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  const a=`          i32.add
          i32.const 143056
          i32.add
          f32.load
          call $f87
          br_if $B5
`;
  const n=t.split(a).length-1; if(n!==1) throw new Error('pattern count '+n);
  t=t.replace(a,a+`          local.get $l14
          i32.const 2
          i32.shl
          i32.load offset=504480
          br_if $B5
`);
  // Kontrolle: unveränderter Text muss dieselbe Binärdatei ergeben
  const m0=w.readWasm(src,{readDebugNames:true});m0.generateNames();m0.applyNames();
  const b0=w.parseWat('a.wat',m0.toText({})).toBinary({}).buffer;
  console.log('roundtrip identical:',Buffer.compare(Buffer.from(b0),src)===0, b0.length, src.length);
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2r.wasm',Buffer.from(b));console.log('dn2r',b.length);
});
