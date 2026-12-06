// Orakel: gelifteter WaveTone-Firmwarecode (ft30h.wasm + Abbild) bei 48 kHz, Stimme v
const fs=require('fs'),zlib=require('zlib');const B='/home/claude/w/port/bench/';
const WTL=require(B+'wtlib.js');
function mk(){
  const e=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(B+'ft30h.wasm')),{}).exports;e.ft_init();
  const img=zlib.inflateRawSync(fs.readFileSync(B+'ft_img2.bin'));const mem=e.memory.buffer,l1p=e.ft_l1(),ddp=e.ft_ddr();
  new Uint8Array(mem,l1p,0x160000).set(img.subarray(0,0x160000));new Uint8Array(mem,ddp,0x200000).set(img.subarray(0x160000,0x360000));
  new Uint8Array(mem,e.ft_l2(),0x100000).set(img.subarray(0x360000,0x360000+Math.min(0x100000,img.length-0x360000)));
  const L1=new Uint32Array(mem,l1p,0x160000/4),DF=new Float32Array(mem,ddp,0x200000/4),L1F=new Float32Array(mem,l1p,0x160000/4);
  const l1i=a=>(a-0x240000)>>2;const f2b=x=>{const b=new DataView(new ArrayBuffer(4));b.setFloat32(0,x,true);return b.getUint32(0,true)};
  const O={e,L1,L1F,DF,l1i,
    setRaw(v,id,r){const w={};WTL.idToWords(id,r,w);for(const k in w)L1[l1i(0x2554b8+0x234*v+4*k)]=w[k]>>>0},
    setWord(v,k,f){L1F[l1i(0x2554b8+0x234*v+4*k)]=f},
    word(v,k){return L1F[l1i(0x2554b8+0x234*v+4*k)]},
    st(v,off){return L1[l1i(0x2436a0+0x30c*v+off)]},stf(v,off){return L1F[l1i(0x2436a0+0x30c*v+off)]},
    block(v,note,trig,off){const st=0x2436a0+0x30c*v;L1[l1i(st+0x2fc)]=f2b(note);if(off)L1[l1i(st+0x304)]=1;
      let r=e.wt_upd(v);if(!r&&trig)r=e.wt_trig(v,f2b(note));if(!r)r=e.wt_render(v);if(r)throw new Error('trap '+r);
      const o=((0x804acf90-0x80400000)>>2)+32*v;return Float32Array.from(DF.subarray(o,o+32))}};
  return O;
}
module.exports={mk,WTL};
if(require.main===module){const O=mk();
  // Init-Preset-Werte: Rohwerte setzen wie WaveTone-Init (TUN 64->? )
  const out=[];for(let b=0;b<20;b++)out.push(...O.block(0,60,b===0,false));
  console.log(out.slice(0,40).map(x=>x.toFixed(4)).join(' '));
  console.log('rms',Math.sqrt(out.reduce((s,x)=>s+x*x,0)/out.length));
}
