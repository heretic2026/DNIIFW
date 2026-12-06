const {mkvm,run}=require('./vmenv.js');const fs=require('fs');
const vm=mkvm();run(vm,'lfo',[0,1,0,0,0,64,64]);
function bmp(a){const w=vm.r32(a+4),h=vm.r32(a+8),st=vm.r32(a+12),dp=vm.r32(a+16),mp=vm.r32(a+20);
  const d=[],m=[];for(let i=0;i<w*st;i++){d.push(vm.r32(dp+4*i));m.push(mp?vm.r32(mp+4*i):0xffffffff)}return {w,h,st,d,m}}
const out={sets:[]};
for(let v=0;v<7;v++){const base=0x44508b68+12*v,b=vm.r32(base),e=vm.r32(base+4),n=(e-b)/28;const fr=[];for(let i=0;i<n;i++)fr.push(bmp(b+i*28));out.sets.push(fr);}
out.a=bmp(0x44646818);out.b=bmp(0x44647568);
fs.writeFileSync('/tmp/lfobmp.json',JSON.stringify(out));
console.log(out.sets.map(s=>s.length+':'+s.map(f=>f.w+'x'+f.h+'s'+f.st).join(',')),out.a.w,out.a.h,out.a.st,out.b.w,out.b.h,out.b.st);
