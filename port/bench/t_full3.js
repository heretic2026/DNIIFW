const fs=require('fs');const {FT}=require('./ftfull.js');
const img=fs.readFileSync('/tmp/vf_img.bin'),frames=fs.readFileSync('/tmp/vf_frames.bin'),ref=new Float32Array(fs.readFileSync('/tmp/vf_out.bin').buffer.slice(0));
(async()=>{
const {instance:{exports:e}}=await WebAssembly.instantiate(fs.readFileSync(process.argv[2]||'ft7.wasm'),{});
e.ft_init();const mem=()=>e.memory.buffer;let o=0;
for(const [p,n] of [[e.ft_l1(),0x160000],[e.ft_l2(),0x100000],[e.ft_ddr(),0x200000],[e.ft_ddr0(),0x400000]]){new Uint8Array(mem(),p,n).set(img.subarray(o,o+n));o+=n}
const L1=new Uint32Array(mem(),e.ft_l1(),0x160000/4),L1b=new Uint8Array(mem(),e.ft_l1(),0x160000),F=new Float32Array(mem(),e.ft_l1(),0x160000/4);
const n=frames.length/FT.FRAME_LEN;let bad=0,tot=0,tm=0;
for(let b=0;b<n;b++){
 const spi=L1[(FT.SPI_HALF-0x240000)>>2];L1b.set(frames.subarray(b*FT.FRAME_LEN,(b+1)*FT.FRAME_LEN),FT.RX_BASE+0x1000*spi-0x240000);
 const h=L1[(FT.DMA_HALF-0x240000)>>2],c=(FT.CODEC_IN+0x100*h-0x240000)>>2;for(let i=0;i<64;i++)L1[c+i]=0;
 const t0=process.hrtime.bigint();
 let r=e.ft_front();if(r){console.log('front trap',r,b);break;}
 const pf=b>0?frames.subarray((b-1)*FT.FRAME_LEN,b*FT.FRAME_LEN):null;const pon=pf?pf[0x22]|(pf[0x23]<<8):0,poff=pf?pf[0x24]|(pf[0x25]<<8):0;
 for(let v=0;v<16;v++){ if(pon>>v&1){L1[(0x2414c4+0x240*v-0x240000)>>2]=0x100;for(let q=0;q<12;q++)L1[((0x24ebb0+0x78*v-0x240000)>>2)+q]=0;} else if(poff>>v&1)L1[(0x2414c4+0x240*v-0x240000)>>2]=0x10000; r=e.ft_prep(v)||e.ft_disp(v)||e.ft_dcm(v);if(r){console.log('voice trap',r,v,b);break;}}
 r=e.ft_post();if(r){console.log('post trap',r,e.ft_trap_pc().toString(16),b);break;}
 tm+=Number(process.hrtime.bigint()-t0)/1e6;
 if(b<3){const d=fs.readFileSync('/tmp/vf_post'+(6+b)+'.snap');const nw=d.readUInt32LE(0);const ref1=new Uint32Array(d.buffer.slice(d.byteOffset+4+4*nw,d.byteOffset+4+4*nw+0x160000));const dl=[];for(let i=0;i<ref1.length;i++)if(ref1[i]!==L1[i])dl.push(i);const cl=[];let st=-9,pr=-9;for(const i of dl){if(i-pr>16){if(st>=0)cl.push([st,pr]);st=i}pr=i}if(st>=0)cl.push([st,pr]);if(b==2){const p7=fs.readFileSync('/tmp/vf_post7.snap');const n7=p7.readUInt32LE(0);const r7=new Uint32Array(p7.buffer.slice(p7.byteOffset+4+4*n7,p7.byteOffset+4+4*n7+0x160000));for(const a of [0x24f384,0x250160,0x250164,0x250168,0x2505ac,0x250660,0x2533f8,0x253624,0x254bf4]){const i=(a-0x240000)>>2;console.log(a.toString(16),'prev VM',r7[i].toString(16),'VM',ref1[i].toString(16),'mine',L1[i].toString(16));}}console.log('blk',b,'L1 diffs',dl.length,cl.slice(0,40).map(([a,z])=>(0x240000+4*a).toString(16)+'-'+(0x240000+4*z).toString(16)).join(' '));}
 const oo=(FT.OUT_FLOATS-0x240000)>>2;
 for(let i=0;i<32;i++){tot+=2;if(F[oo+i]!==ref[b*64+i]){if(bad<4)console.log('L',b,i,F[oo+i],ref[b*64+i]);bad++}if(F[oo+32+i]!==ref[b*64+32+i]){bad++}}
}
console.log('blocks',n,'bad',bad,'of',tot,'ms/block',(tm/n).toFixed(2),bad?'FAIL':'PASS');
})();
