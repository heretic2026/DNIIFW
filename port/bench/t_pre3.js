const fs=require('fs');const {FT}=require('./ftfull.js');
const img=fs.readFileSync('/tmp/vm_img.bin'),frames=fs.readFileSync('/tmp/vm_frames.bin');
(async()=>{
const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft7.wasm'),{});
e.ft_init();const mem=()=>e.memory.buffer;let o=0;
for(const [p,n] of [[e.ft_l1(),0x160000],[e.ft_l2(),0x100000],[e.ft_ddr(),0x200000],[e.ft_ddr0(),0x400000]]){new Uint8Array(mem(),p,n).set(img.subarray(o,o+n));o+=n}
const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),L1b=new Uint8Array(mem(),e.ft_l1(),0x160000);
function ref(b){const d=fs.readFileSync('/tmp/vm_pre'+b+'.snap');const nw=d.readUInt32LE(0);const o=d.byteOffset+4+4*nw;return new Uint32Array(d.buffer.slice(o,o+0x160000))}
for(let b=0;b<3;b++){
 const spi=L1[(FT.SPI_HALF-0x240000)>>2];L1b.set(frames.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN),FT.RX_BASE+0x1000*spi-0x240000);
 const h=L1[(FT.DMA_HALF-0x240000)>>2],c=(FT.CODEC_IN+0x100*h-0x240000)>>2;for(let i=0;i<64;i++)L1[c+i]=0;
 e.ft_front();
 if(b==2){const R=ref(8);const dl=[];for(let i=0;i<R.length;i++)if(R[i]!==L1[i])dl.push(i);console.log('pre diffs',dl.length,dl.slice(0,40).map(i=>(0x240000+4*i).toString(16)+':'+L1[i].toString(16)+'/'+R[i].toString(16)).join(' '));}
 const pf=b>0?frames.subarray((b-1)*FT.FRAME_LEN,b*FT.FRAME_LEN):null;const pon=pf?pf[0x22]|(pf[0x23]<<8):0;
 if(b==2){const v=0;L1[(0x2414c4-0x240000)>>2]=0x100;e.ft_prep(0);const d=fs.readFileSync('/tmp/vm_pr2_8.snap');const nw=d.readUInt32LE(0);const o=d.byteOffset+4+4*nw;const R=new Uint32Array(d.buffer.slice(o,o+0x160000));const dl=[];for(let i=0;i<R.length;i++)if(R[i]!==L1[i])dl.push(i);console.log('after prep0 diffs',dl.length,dl.slice(0,60).map(i=>(0x240000+4*i).toString(16)+':'+L1[i].toString(16)+'/'+R[i].toString(16)).join(' '));}
 for(let v=0;v<16;v++){ if(pon>>v&1){L1[(0x2414c4+0x240*v-0x240000)>>2]=0x100;} e.ft_prep(v);e.ft_disp(v);e.ft_dcm(v);}
 e.ft_post();
}
})();
