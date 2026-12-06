// Orakel: gelifteter SWARMER-Firmwarecode (ft30h.wasm + Abbild) bei 48 kHz, Stimme v
const fs=require('fs'),zlib=require('zlib');const B='/home/claude/w/port/bench/';
const SWL=require(B+'swlib.js');
function mk(){
  const e=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(B+'ft30h.wasm')),{}).exports;e.ft_init();
  const img=zlib.inflateRawSync(fs.readFileSync(B+'ft_img2.bin'));const mem=e.memory.buffer,l1p=e.ft_l1(),ddp=e.ft_ddr();
  new Uint8Array(mem,l1p,0x160000).set(img.subarray(0,0x160000));new Uint8Array(mem,ddp,0x200000).set(img.subarray(0x160000,0x360000));
  new Uint8Array(mem,e.ft_l2(),0x100000).set(img.subarray(0x360000,0x360000+Math.min(0x100000,img.length-0x360000)));
  const L1=new Uint32Array(mem,l1p,0x160000/4),DF=new Float32Array(mem,ddp,0x200000/4),DU=new Uint32Array(mem,ddp,0x200000/4),L1F=new Float32Array(mem,l1p,0x160000/4);
  const l1i=a=>(a-0x240000)>>2;const f2b=x=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,x,true);return b.getUint32(0,true)};
  const SB=v=>0x2495e0+0x55c*v;
  const O={e,L1,L1F,DF,DU,l1i,SB,
    setRaw(v,id,r){const w={};SWL.idToWords(id,r,w);for(const k in w)L1[l1i(0x2554b8+0x234*v+4*k)]=w[k]>>>0},
    setWord(v,k,f){L1F[l1i(0x2554b8+0x234*v+4*k)]=f},
    word(v,k){return L1F[l1i(0x2554b8+0x234*v+4*k)]},
    st(v,k){return L1[l1i(SB(v)+4*k)]},stf(v,k){return L1F[l1i(SB(v)+4*k)]},
    block(v,note,trig){L1[l1i(SB(v)+0x550)]=f2b(note);
      let r=e.sw_upd(v);if(!r&&trig)r=e.sw_trig(v);if(!r)r=e.sw_render(v);if(r)throw new Error('trap '+r);
      const o=((0x804acf90-0x80400000)>>2)+32*v;return Float32Array.from(DF.subarray(o,o+32))}};
  return O;
}
module.exports={mk,SWL};
