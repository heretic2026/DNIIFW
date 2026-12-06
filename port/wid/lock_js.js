const fs=require('fs');const {CFVM}=require('./cfvm.js');
const P=JSON.parse(fs.readFileSync('/tmp/gl/lock_py.json'));
const blob=fs.readFileSync('cfmem.bin');
const vm=new CFVM();let o=0;while(o<blob.length){const a=blob.readUInt32BE(o),n=blob.readUInt32BE(o+4);vm.load(a,blob.subarray(o+8,o+8+n));o+=8+n}
// gleiche Adressen wie im Emulator verwenden
const SCR=P.SCR,FB=P.FB,THIS=P.THIS;
const bm=(at,w,h,d,m)=>{vm.w32(at,0x402069c4);vm.w32(at+4,w);vm.w32(at+8,h);vm.w32(at+12,(h+31)>>5);vm.w32(at+16,d);vm.w32(at+20,m);vm.w32(at+24,0)};
bm(SCR,128,64,FB,0);
let heap=0x62000000;
vm.hooks.set(0x40120544,v=>{const sp=v.A[7]>>>0,ret=v.r32(sp),n=v.r32(sp+4);v.A[7]=(v.A[7]+4)|0;v.D[0]=heap;heap+=((Math.max(n,4)+16+15)&~15);v.pc=ret});
const args=JSON.parse(process.argv[3]);
for(let i=args.length-1;i>=0;i--)vm.push(args[i]>>>0);vm.push(SCR);vm.push(THIS);
vm.A[7]=0x70080000-4*(args.length+2);
// Stapel wie im Emulator aufbauen
vm.A[7]=0x70080000;for(let i=args.length-1;i>=0;i--)vm.push(args[i]>>>0);vm.push(SCR);vm.push(THIS);vm.push(0x7f000000);
vm.pc=parseInt(process.argv[2]);{const L=P.log[0];for(let j=0;j<8;j++){vm.D[j]=L[1+j];vm.A[j]=L[9+j]}}
for(let i=0;i<P.log.length;i++){
  const L=P.log[i];const mine=[vm.pc,...[...vm.D].map(x=>x>>>0),...[...vm.A].map(x=>x>>>0)];
  let d=-1;for(let j=0;j<17;j++)if(mine[j]!==L[j]){d=j;break}
  if(d>=0){console.log('Abweichung bei Schritt',i,'Feld',d,'VM',mine.map(x=>x.toString(16)).join(' '),'\nEmu',L.map(x=>x.toString(16)).join(' '));if(i>0)console.log('vorher pc',P.log[i-1][0].toString(16));break}
  vm.step();
}
console.log('fertig')
