// Orakel: gelifteter FM-TONE-Firmwarecode (ft30h.wasm + Abbild) bei 48 kHz, Stimme v (wie synthcore3.oscBlock)
const fs=require('fs'),zlib=require('zlib');const B='/home/claude/w/port/bench/';
const FTL=require(B+'ftlib.js');
function mk(){
  const e=new WebAssembly.Instance(new WebAssembly.Module(fs.readFileSync(B+'ft30h.wasm')),{}).exports;e.ft_init();
  const img=zlib.inflateRawSync(fs.readFileSync(B+'ft_img2.bin'));const mem=e.memory.buffer,l1p=e.ft_l1(),ddp=e.ft_ddr();
  new Uint8Array(mem,l1p,0x160000).set(img.subarray(0,0x160000));new Uint8Array(mem,ddp,0x200000).set(img.subarray(0x160000,0x360000));
  const L1=new Uint32Array(mem,l1p,0x160000/4),DF=new Float32Array(mem,ddp,0x200000/4),DU=new Uint32Array(mem,ddp,0x200000/4),L1F=new Float32Array(mem,l1p,0x160000/4);
  const l1i=a=>(a-0x240000)>>2;const SB=v=>0x2412a0+0x240*v;
  const O={e,L1,L1F,DF,DU,l1i,SB,
    setRaw(v,id,r){const w={};FTL.idToWords(id,r,w);for(const k in w)L1[l1i(0x2554b8+0x234*v+4*k)]=w[k]>>>0},
    setRec(v,words){for(const k in words)L1[l1i(0x2554b8+0x234*v+4*k)]=words[k]>>>0},
    setWord(v,k,f){L1F[l1i(0x2554b8+0x234*v+4*k)]=f},
    wordU(v,k){return L1[l1i(0x2554b8+0x234*v+4*k)]},word(v,k){return L1F[l1i(0x2554b8+0x234*v+4*k)]},
    st(v,k){return L1[l1i(SB(v)+4*k)]},stf(v,k){return L1F[l1i(SB(v)+4*k)]},
    // ein Block: on = Note-an (Note in 1/256 Halbtönen gerundet), off = Gate aus
    block(v,note,on,off){const g=l1i(SB(v)+0x224);
      if(on){if(L1[g]!==0x10000){L1[g]=0x10000;e.ft_prep(v)}for(let i=0;i<12;i++)L1[l1i(0x24ebb0+0x78*v)+i]=0;L1[l1i(SB(v)+0x228)]=Math.round(note*256)>>>0;L1[g]=0x100}
      else L1[l1i(SB(v)+0x228)]=Math.round(note*256)>>>0;
      if(off)L1[g]=0x10000;
      let r=e.ft_prep(v);if(r===97&&e.ft_trap_pc&&e.ft_trap_pc()===0x1c9627)r=0;if(r||e.ft_disp(v)||e.ft_dcm(v))throw new Error('trap '+r);
      const o=((0x804acf90-0x80400000)>>2)+32*v;return Float32Array.from(DF.subarray(o,o+32))}};
  return O;
}
module.exports={mk,FTL};
