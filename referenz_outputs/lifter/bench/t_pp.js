const fs=require('fs');
(async()=>{
const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync('../wasm2/ftp.wasm'),{});
e.ft_init();const mem=()=>e.memory.buffer;
const img=fs.readFileSync('/tmp/vm_img.bin');
function snapL1(f){const d=fs.readFileSync(f);const nw=d.readUInt32LE(0);const o=d.byteOffset+4+4*nw;return new Uint32Array(d.buffer.slice(o,o+0x160000))}
function snapAt(f,off,n){const d=fs.readFileSync(f);const nw=d.readUInt32LE(0);return new Uint8Array(d.buffer.slice(d.byteOffset+4+4*nw+off,d.byteOffset+4+4*nw+off+n))}
const f0='/tmp/vm_pre8.snap',f1='/tmp/vm_pr2_8.snap';
let o=0;for(const [p,n] of [[e.ft_l1(),0x160000],[e.ft_l2(),0x100000],[e.ft_ddr(),0x200000],[e.ft_ddr0(),0x400000]]){new Uint8Array(mem(),p,n).set(snapAt(f0,o,n));o+=n}
const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4);
console.log('trap',e.ft_prep(0),e.ft_trap_pc().toString(16));
const R=snapL1(f1);const dl=[];for(let i=0;i<R.length;i++)if(R[i]!==L1[i])dl.push(i);
console.log('diffs',dl.length,dl.slice(0,40).map(i=>(0x240000+4*i).toString(16)+':'+L1[i].toString(16)+'/'+R[i].toString(16)).join(' '));
})();
