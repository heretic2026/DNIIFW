const fs=require('fs');const {FT}=require('./ftfull.js');
const img=fs.readFileSync('/tmp/vg_img.bin'),frames=fs.readFileSync('/tmp/vg_frames.bin'),ref=new Float32Array(fs.readFileSync('/tmp/vg_out.bin').buffer.slice(0));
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
 for(let v=0;v<16;v++){ if(pon>>v&1){L1[(0x2414c4+0x240*v-0x240000)>>2]=0x100;for(let q=0;q<12;q++)L1[((0x24ebb0+0x78*v-0x240000)>>2)+q]=0;} else if(poff>>v&1)L1[(0x2414c4+0x240*v-0x240000)>>2]=0x10000; r=e.ft_prep(v);if(r==97&&e.ft_trap_pc()==0x1c9627)r=0;r=r||e.ft_disp(v)||e.ft_dcm(v);if(r){console.log('voice trap',r,v,b);break;}}
 r=e.ft_post();if(r){console.log('post trap',r,e.ft_trap_pc().toString(16),b);break;}
 tm+=Number(process.hrtime.bigint()-t0)/1e6;
 const oo=(FT.OUT_FLOATS-0x240000)>>2;
 for(let i=0;i<32;i++){tot+=2;if(F[oo+i]!==ref[b*64+i]){if(bad<4)console.log('L',b,i,F[oo+i],ref[b*64+i]);bad++}if(F[oo+32+i]!==ref[b*64+32+i]){bad++}}
}


{const A=['kstat','kck','kdag'];const mem=()=>e.memory.buffer;
 const z=()=>{new Int32Array(mem(),e.kstat.value,64).fill(0);new Int32Array(mem(),e.kck.value,8).fill(0);new Int32Array(mem(),e.kdag.value,8).fill(0);new Int32Array(mem(),e.kop.value,256).fill(0);new Int32Array(mem(),e.kdet.value,64).fill(0)};
 z();for(let k=0;k<100;k++){e.ft_disp(0)}
 const r=(n,c)=>Array.from(new Int32Array(mem(),e[n].value,c)).map(x=>x/100);
 console.log('kind',r('kstat',16).join(' '));console.log('det',JSON.stringify(r('kdet',64).map((v,i)=>[i,v]).filter(x=>x[1]>0)));console.log('ck',r('kck',8).join(' '));console.log('dag',r('kdag',8).join(' '));
 const ko=r('kop',256);const top=ko.map((v,i)=>[v,i]).sort((a,b)=>b[0]-a[0]).slice(0,12);console.log('ops',JSON.stringify(top));}
{const N=3000;const T=[0,0,0];for(let k=0;k<N;k++){let a=process.hrtime.bigint();e.ft_prep(0);let b=process.hrtime.bigint();e.ft_disp(0);let c=process.hrtime.bigint();e.ft_dcm(0);let d=process.hrtime.bigint();T[0]+=Number(b-a);T[1]+=Number(c-b);T[2]+=Number(d-c)}
console.log('prep/disp/dcm us',T.map(x=>(x/N/1000).toFixed(1)).join(' '))}
console.log('blocks',n,'bad',bad,'of',tot,'ms/block',(tm/n).toFixed(2),bad?'FAIL':'PASS');
})();
