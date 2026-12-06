const {mkvm}=require('./vmenv.js');const fs=require('fs');
const vm=mkvm();vm.resetHeap();
const out={};
function bmp(a){const w=vm.r32(a+4),h=vm.r32(a+8),st=vm.r32(a+12),dp=vm.r32(a+16),mp=vm.r32(a+20);
  const d=[],m=[];for(let i=0;i<w*st;i++){d.push(vm.r32(dp+4*i));m.push(mp?vm.r32(mp+4*i):0xffffffff)}
  return {w,h,st,d,m,mp:mp>>>0,fl:vm.r32(a+24)};}
for(const [k,v] of [['A',0x4464852c],['B',0x44648150]]){const b=vm.r32(v),e=vm.r32(v+4),n=(e-b)/28;out[k]=[];for(let i=0;i<n;i++)out[k].push(bmp(b+i*28));}
out.inf=bmp(0x446465c8);out.dm=bmp(0x44646164);
out.t48=[];for(let i=0;i<12;i++)out.t48.push(vm.r32(0x401d4a84+4*i)|0);
fs.writeFileSync('/tmp/bmps.json',JSON.stringify(out));
console.log(out.A.length,out.B.length,out.inf.w,out.inf.h,out.dm.w,out.dm.h,out.t48);
console.log('A0',out.A[0].w,out.A[0].h,out.A[0].st,out.A[0].d.length,'B0',out.B[0].w,out.B[0].h,out.B[0].st);
