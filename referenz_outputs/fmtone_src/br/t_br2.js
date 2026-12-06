// Prüft die BR-Schleife (patch_br2.js) gegen die Messungen am Original-DSP-Code (SHARC-VM, br_char.json): bitgleich?
const fs=require('fs');const {LOOP}=require('./patch_br2.js');
const T=JSON.parse(fs.readFileSync('/home/claude/w/port/gly/fw_brdsp.json')).u32.map(u=>{const b=Buffer.alloc(4);b.writeUInt32LE(u);return b.readFloatLE(0)});
const D=JSON.parse(fs.readFileSync('/tmp/gl/br_char.json'));
const fr=Math.fround;
/* Parameter wie im DSP: Rohwert r (0..127, auch Bruchteile) -> B (Tabelle, linear) -> b, f */
function brParams(F0){F0=Math.max(0,Math.min(127,fr(F0)));const i=Math.trunc(F0),j=Math.min(i+1,127),q=fr(F0-i);
  const B=fr(fr(fr(1-q)*T[i])+fr(q*T[j])),b=Math.trunc(B),f=fr(B-b),g=fr(1-f);
  return [Math.pow(2,b)-1,Math.pow(2,b+1)-1,fr(g*Math.pow(2,-b)),fr(f*Math.pow(2,-(b+1)))]}
require('wabt')().then(async w=>{
  const wat=`(module (memory (export "memory") 8) (func (export "br") (param $p3 i32) (param $l5 i32) (local $l8 i32) (local $l6 f32) (local $p2 f32) block $B8 ${LOOP} end))`;
  const bin=w.parseWat('t.wat',wat).toBinary({}).buffer;const X=(await WebAssembly.instantiate(bin)).instance.exports;
  const dv=new DataView(X.memory.buffer);let bad=0,tot=0;
  for(const [k,ys] of Object.entries(D.res)){const r=+k;if(r===0)continue;
    const p=brParams(fr(fr(r/127)*127));p.forEach((v,n)=>dv.setFloat32(504500+4*n,v,true));
    for(let o=0;o<D.xs.length;o+=32){for(let n=0;n<32;n++)dv.setFloat32(4096+4*n,D.xs[o+n],true);X.br(4096,8192);
      for(let n=0;n<32;n++){tot++;if(dv.getFloat32(8192+4*n,true)!==fr(ys[o+n]))bad++}}}
  console.log('BR-Schleife gegen Firmware-DSP:',tot,'Werte,',bad,'abweichend');
});
