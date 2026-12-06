// dn2s.wasm -> dn2t.wasm: Ausgangspegel der Kette 0,4 -> 0,1 (12 dB Reserve vor dem Soft-Limiter bei 0,8 und dem 16-Bit-Ausgang).
// Die Seite gleicht x4 aus und begrenzt erst nach der Lautstärke (gleiche Kennlinie wie die Kette: über 0,8 -> 0,8+0,2*tanh(5*(|x|-0,8))).
const fs=require('fs');
require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2s.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  const re=/(i32\.load offset=143400\n +f32\.convert_i32_s\n +f32\.const )0x1\.99999ap-2 \(;=0\.4;\)/g;
  const n=(t.match(re)||[]).length;if(n!==1)throw new Error('Muster '+n);
  t=t.replace(re,'$10x1.99999ap-4');
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2t.wasm',Buffer.from(b));console.log('dn2t',b.length);
});
