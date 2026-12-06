const fs=require('fs');const {FT}=require('./ftfull.js');
const img=fs.readFileSync('/tmp/vm_img.bin'),frames=fs.readFileSync('/tmp/vm_frames.bin');
(async()=>{
const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('ft7.wasm'),{});
e.ft_init();const mem=()=>e.memory.buffer;let o=0;
for(const [p,n] of [[e.ft_l1(),0x160000],[e.ft_l2(),0x100000],[e.ft_ddr(),0x200000],[e.ft_ddr0(),0x400000]]){new Uint8Array(mem(),p,n).set(img.subarray(o,o+n));o+=n}
const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),L1b=new Uint8Array(mem(),e.ft_l1(),0x160000);
const DD=new Uint32Array(mem(),e.ft_ddr(),0x200000/4);
function ref(b){const d=fs.readFileSync('/tmp/vm_pre'+b+'.snap');const nw=d.readUInt32LE(0);const o=d.byteOffset+4+4*nw;return {l1:new Uint32Array(d.buffer.slice(o,o+0x160000)),ddr:new Uint32Array(d.buffer.slice(o+0x260000,o+0x460000))}}
const b=0;
 const spi=L1[(FT.SPI_HALF-0x240000)>>2];L1b.set(frames.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN),FT.RX_BASE+0x1000*spi-0x240000);
 const h=L1[(FT.DMA_HALF-0x240000)>>2],c=(FT.CODEC_IN+0x100*h-0x240000)>>2;for(let i=0;i<64;i++)L1[c+i]=0;
 console.log('hd',e.ft_front());
 const R=ref(6);const dl=[];for(let i=0;i<R.l1.length;i++)if(R.l1[i]!==L1[i])dl.push(i);
 console.log('L1 diffs at 1c9440:',dl.length,dl.slice(0,40).map(i=>(0x240000+4*i).toString(16)+':'+L1[i].toString(16)+'/'+R.l1[i].toString(16)).join(' '));
 const dd=[];for(let i=0;i<R.ddr.length;i++)if(R.ddr[i]!==DD[i])dd.push(i);console.log('DDR diffs',dd.length,dd.slice(0,10).map(i=>(0x80400000+4*i).toString(16)).join(' '));
})();
