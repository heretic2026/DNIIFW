// dn2r.wasm -> dn2s.wasm: BR wie im DSP der Firmware (OS 1.12, SHARC 0xb8258f), Parameter bei 504500..504515:
//   s0 = 2^b-1, s1 = 2^(b+1)-1, c0 = (1-f)*2^-b, c1 = f*2^-(b+1)   (B = b+f aus der DSP-Tabelle, b ganz)
//   u = clamp((x+1)/2, 0, 1);  y = 2*( trunc(u*s1+0.5)*c1 + trunc(u*s0+0.5)*c0 ) - 1
const fs=require('fs');
const LOOP=`i32.const 0
local.set $l8
loop $L10
local.get $l5
local.get $l8
i32.add
local.get $p3
local.get $l8
i32.add
f32.load
f32.const 0x1p+0
f32.add
f32.const 0x1p-1
f32.mul
f32.const 0x0p+0
f32.max
f32.const 0x1p+0
f32.min
local.tee $l6
i32.const 0
f32.load offset=504504
f32.mul
f32.const 0x1p-1
f32.add
f32.trunc
i32.const 0
f32.load offset=504512
f32.mul
local.get $l6
i32.const 0
f32.load offset=504500
f32.mul
f32.const 0x1p-1
f32.add
f32.trunc
i32.const 0
f32.load offset=504508
f32.mul
f32.add
local.tee $p2
local.get $p2
f32.add
f32.const 0x1p+0
f32.sub
f32.store
local.get $l8
i32.const 4
i32.add
local.tee $l8
i32.const 128
i32.ne
br_if $L10
br $B8
end
`;
module.exports={LOOP};
if(require.main===module)require('wabt')().then(w=>{
  const src=fs.readFileSync('/home/claude/w/port/bench/dn2r.wasm');
  const m=w.readWasm(src,{readDebugNames:true});m.generateNames();m.applyNames();let t=m.toText({});
  const re=/\n( +)f32\.const 0x1p\+0 \(;=1;\)\n +i32\.const 1\n +local\.get \$l8\n +i32\.const -1\n[\s\S]*?\n +br_if \$L10\n +br \$B8\n +end\n/g;
  const hits=t.match(re);if(!hits||hits.length!==1)throw new Error('Muster '+(hits?hits.length:0));
  if(hits[0].length>3000)throw new Error('Treffer zu lang '+hits[0].length);
  t=t.replace(re,'\n'+LOOP);
  const b=w.parseWat('b.wat',t).toBinary({}).buffer;fs.writeFileSync('/home/claude/w/port/bench/dn2s.wasm',Buffer.from(b));console.log('dn2s',b.length,'ersetzt',hits[0].split('\n').length,'Zeilen');
});
