const {mkvm,TV,run}=require('./vmenv.js');
const names={0x40113e70:'setpix',0x40113fd4:'hline',0x40114090:'hline2',0x40114130:'p4130',0x401141bc:'vline',0x4011428c:'p428c',0x40114346:'dotv',0x40114428:'line',0x40114b22:'rect',0x40114f62:'rect2',0x40115074:'fill',0x40115adc:'blit',0x40115e3e:'frame',0x40115f88:'frame2',0x40113dae:'scrnew',0x40113e2a:'scrwrap',0x40114906:'p4906',0x401147f0:'p47f0',0x40113d94:'scrdel',0x4011fac4:'flag',0x40134770:'memcpy',0x40120544:'malloc',0x4017d184:'abs',0x40114a30:'p4a30'};
function trace(name,args,filter){const vm=mkvm();const out=[];const st=vm.step.bind(vm);
 vm.step=function(){const pc=this.pc;if(names[pc]&&(!filter||filter.includes(names[pc]))){const sp=this.A[7]>>>0;const a=[];for(let i=1;i<=7;i++)a.push(this.r32(sp+4*i)|0);out.push(names[pc]+' '+a.map(x=>x>0x40000000?'0x'+(x>>>0).toString(16):x).join(' '));}return st();};
 run(vm,name,args);return out;}
module.exports={trace,names};
if(require.main===module){const n=process.argv[2];const args=process.argv.slice(3).map(Number);console.log(trace(n,args).join('\n'));}
