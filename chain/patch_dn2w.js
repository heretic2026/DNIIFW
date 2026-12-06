// dn2u.wasm -> dn2w.wasm, zwei Korrekturen nach Hardware-Aufnahme 909BD3 (A041):
//  1. Pitch-Sweep (f52): Koeffizient ohne 48k->44,1k-Exponenten (Sweep fiel 9 % zu schnell ab)
//  2. EQ/Filter (f41): Init-Anforderung (+516) im selben Block ausführen statt im nächsten
//     (sonst erster Block nach dem Anschlag mit altem Filterzustand, Sprung bei Sample 32)
const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2u.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  // 1
  { const i=t.indexOf('(func $f52 '), j=t.indexOf('(func $f53 '), body=t.slice(i,j), c='f64.const 0x1.16a3b35fc845bp+0', k=body.indexOf(c);
    if(k<0) throw new Error('sweep const'); t=t.slice(0,i)+body.slice(0,k)+'f64.const 0x1p+0'+body.slice(k+c.length)+t.slice(j); }
  // 2
  { const h='(func $f41 (type $t19) (param $p0 i32) (param $p1 f32) (param $p2 f32) (param $p3 f32) (param $p4 i32) (param $p5 i32)\n    (local $l6 i32) (local $l7 i32)\n';
    const i=t.indexOf(h); if(i<0) throw new Error('f41 header');
    const ins=`    local.get $p0
    i32.load offset=516
    if $Idn2
      local.get $p0
      i32.const 1
      i32.store offset=512
      local.get $p0
      i32.const 0
      i32.store offset=516
    end
`;
    t=t.slice(0,i+h.length)+ins+t.slice(i+h.length); }
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2w.wasm',Buffer.from(b));console.log('dn2w',b.length);
});
