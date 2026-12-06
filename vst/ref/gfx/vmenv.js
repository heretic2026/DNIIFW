// Entwicklungswerkzeug (nicht im Paket): Firmware-VM als Prüfmaßstab für die nativen Zeichenfunktionen
const fs=require('fs');process.chdir('/home/claude/w/port/wid');
const {CFVM}=require('/home/claude/w/port/wid/cfvm.js');
const src=fs.readFileSync('t_cfvm.js','utf8');
const blob=fs.readFileSync('cfmem.bin');
const body=src.match(/function mkvm\(\)\{[\s\S]*?return vm\}/)[0];
const mkvm=new Function('CFVM','blob',body+';return mkvm;')(CFVM,blob);
const TV=JSON.parse(fs.readFileSync('tv.json'));
function run(vm,name,args){vm.resetHeap();vm.A[7]=0x70080000;for(let i=0;i<1024;i++)vm.w8(vm.FB+i,0);vm.call(TV.wid[name],[vm.THIS,vm.SCR,...args]);
  const fb=new Uint8Array(1024);for(let i=0;i<1024;i++)fb[i]=vm.r8(vm.FB+i);return fb;}
function pix(fb,x,y){const yy=63-y,t=yy&31;return (fb[(x*2+(yy>>5))*4+(t>>3)]>>(7-(t&7)))&1}
module.exports={CFVM,mkvm,TV,run,pix};
