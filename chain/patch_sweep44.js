// dn2u.wasm -> dn2v.wasm: Pitch-Sweep der FM-DRUM-Kette ohne 48k->44,1k-Exponenten (Abgleich mit Hardware-Aufnahme 909BD3)
const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2u.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  const i=t.indexOf('(func $f52 '), j=t.indexOf('(func $f53 ');
  const body=t.slice(i,j), c='f64.const 0x1.16a3b35fc845bp+0';
  const k=body.indexOf(c); if(k<0) throw new Error('const not found');
  t=t.slice(0,i)+body.slice(0,k)+'f64.const 0x1p+0'+body.slice(k+c.length)+t.slice(j);
  const m0=w.readWasm(src,{readDebugNames:true});m0.generateNames();m0.applyNames();
  const b0=w.parseWat('a.wat',m0.toText({})).toBinary({}).buffer;
  console.log('roundtrip identical:',Buffer.compare(Buffer.from(b0),src)===0);
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2v.wasm',Buffer.from(b));console.log('dn2v',b.length);
});
