const {mkvm,run}=require('./vmenv.js');const fs=require('fs');
const vm=mkvm();vm.resetHeap();
const a=0x44647694;const w=vm.r32(a+4),h=vm.r32(a+8),dp=vm.r32(a+16),mp=vm.r32(a+20);
const d=[],m=[];for(let i=0;i<w;i++){d.push(vm.r32(dp+4*i));m.push(mp?vm.r32(mp+4*i):0xffffffff)}
fs.writeFileSync('/tmp/envbmp.json',JSON.stringify({w,h,d,m}));console.log(w,h,d.map(x=>(x>>>0).toString(16)),m.map(x=>(x>>>0).toString(16)));
