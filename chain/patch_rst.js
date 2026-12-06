// dn2t.wasm -> dn2u.wasm: Filter-/Zustands-Reset beim Notenstart sofort statt einen 32er-Block später.
// In $f48 (Stimme je Unterblock) wurde der Merker +34332 erst am Ende des ersten Unterblocks gesetzt (aus +34328 = Note-On),
// die Klangerzeugung lief im ersten Block aber schon -> Zustandssprung nach 32 Samples (Knick, auf der Hardware nicht vorhanden).
// Jetzt: Prüfung am Anfang auf (+34332 | +34328), am Ende beide Merker löschen.
const fs=require('fs');
require('wabt')().then(w=>{
  let t=fs.readFileSync('/tmp/dn2t.wat','utf8');
  const a=`    block $B0
      local.get $p0
      i32.load offset=34332
      i32.eqz
      br_if $B0
      local.get $p0
      i32.const 0
      i32.store offset=34332`;
  if(t.split(a).length!==2)throw new Error('Anfang '+(t.split(a).length-1));
  t=t.replace(a,`    block $B0
      local.get $p0
      i32.load offset=34332
      local.get $p0
      i32.load offset=34328
      i32.or
      i32.eqz
      br_if $B0
      local.get $p0
      i32.const 0
      i32.store offset=34332`);
  const b=`      local.get $p0
      i64.const 4294967296
      i64.store offset=34328 align=4`;
  if(t.split(b).length!==2)throw new Error('Ende');
  t=t.replace(b,`      local.get $p0
      i64.const 0
      i64.store offset=34328 align=4`);
  const bin=w.parseWat('u.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2u.wasm',Buffer.from(bin));console.log('dn2u',bin.length);
});
