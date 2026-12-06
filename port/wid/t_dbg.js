const fs=require('fs');const {CFVM}=require('./cfvm.js');
eval(fs.readFileSync('t_cfvm.js','utf8').split('const vm=mkvm()')[0].split("const blob=")[0]);
const blob=fs.readFileSync('cfmem.bin');const TV=JSON.parse(fs.readFileSync('tv.json'));
eval('function mkvm2'+fs.readFileSync('t_cfvm.js','utf8').split('function mkvm')[1].split('const vm=mkvm()')[0]);
const vm=mkvm2();const [k,a,ref]=TV.tv.find(t=>t[0]==='bw');
vm.A[7]=0x70080000;vm.call(TV.wid[k],[vm.THIS,vm.SCR,...a]);
const r=Buffer.from(ref,'base64');
const pix=(get,x,y)=>{const yy=63-y;const w=get(4*(x*2+(yy>>5)));return (w>>>(31-(yy&31)))&1};
const gv=o=>vm.r32(vm.FB+o),gr=o=>r.readUInt32BE(o);
for(let y=0;y<64;y++){let s1='',s2='';for(let x=0;x<128;x++){s1+=pix(gv,x,y)?'#':'.';s2+=pix(gr,x,y)?'#':'.'}if(s1.includes('#')||s2.includes('#'))console.log(s1.slice(0,70)+' | '+s2.slice(0,70))}
console.log(k,a)
