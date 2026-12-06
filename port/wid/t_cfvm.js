// Prüft die JS-ColdFire-VM gegen den Emulator (gleiche Aufrufe, gleiches Bild?)
const fs=require('fs');const {CFVM}=require('./cfvm.js');
const blob=fs.readFileSync('cfmem.bin');const TV=JSON.parse(fs.readFileSync('tv.json'));
function mkvm(){const vm=new CFVM();let o=0;while(o<blob.length){const a=blob.readUInt32BE(o),n=blob.readUInt32BE(o+4);vm.load(a,blob.subarray(o+8,o+8+n));o+=8+n}
  const SCR=0x61000000,FB=0x61001000,THIS=0x61002000;let heap=0x62000000;
  const bm=(at,w,h,d,m)=>{vm.w32(at,0x402069c4);vm.w32(at+4,w);vm.w32(at+8,h);vm.w32(at+12,(h+31)>>5);vm.w32(at+16,d);vm.w32(at+20,m);vm.w32(at+24,0)};
  bm(SCR,128,64,FB,0);for(let i=0;i<0x400;i++)vm.w8(THIS+i,0);
  const mal=v=>{const sp=v.A[7]>>>0,ret=v.r32(sp),n=v.r32(sp+4);v.A[7]=(v.A[7]+4)|0;v.D[0]=heap;heap+=((Math.max(n,4)+16+15)&~15);v.pc=ret};
  const fre=v=>{const sp=v.A[7]>>>0,ret=v.r32(sp);v.A[7]=(v.A[7]+4)|0;v.pc=ret};
  for(const a of [0x40120544,0x4012054a,0x401202c8])vm.hooks.set(a,mal);for(const a of [0x40120550,0x40120556,0x401204ce])vm.hooks.set(a,fre);
  vm.SCR=SCR;vm.FB=FB;vm.THIS=THIS;vm.resetHeap=()=>{heap=0x62000000};return vm}
const vm=mkvm();let bad=0,err=0,steps=0;const byk={};
const t0=Date.now();
for(const [k,a,ref] of TV.tv){
  for(let i=0;i<1024;i++)vm.w8(vm.FB+i,0);vm.A[7]=0x70080000;vm.resetHeap();
  try{vm.call(TV.wid[k],[vm.THIS,vm.SCR,...a]);steps+=vm.steps}catch(e){err++;if(err<5)console.log('Fehler',k,a,e.message);continue}
  const r=Buffer.from(ref,'base64');let ok=true;for(let i=0;i<1024;i++)if(vm.r8(vm.FB+i)!==r[i]){ok=false;break}
  byk[k]=byk[k]||[0,0];byk[k][0]++;if(!ok){bad++;byk[k][1]++;if(bad<6)console.log('abweichend',k,JSON.stringify(a))}
}
console.log('Vektoren',TV.tv.length,'abweichend',bad,'Fehler',err,'Schritte/Aufruf',Math.round(steps/TV.tv.length),'Zeit',Date.now()-t0,'ms');console.log(byk);
console.log('fehlende Blöcke',[...vm.miss].slice(0,10).map(x=>x.toString(16)));
