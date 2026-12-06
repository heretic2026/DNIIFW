const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
const OPS="NONE ADD SUB ADDCI SUBCI AVG COMP COMPU PASS NEG INCCI DECCI INC DEC ABS AND OR XOR NOT MIN MAX CLIP FADD FSUB FAVG FCOMP FABSADD FABSSUB FPASS FNEG FRND FMANT FABS FSCALB FLOGB FRECIPS FRSQRTS FIX FLOAT TRUNC FIXBY FLOATBY TRUNCBY FCOPYSIGN FMIN FMAX FCLIP MUL MRSAT MRRND MRCLR FMUL MR2R R2MR LSHIFT ASHIFT ROT LSHIFT_OR ASHIFT_OR FEXT FDEP FEXT_SE FDEP_SE FDEP_OR FDEP_OR_SE BSET BCLR BTGL BTST EXP EXPEX LEFTZ LEFTO FPACK FUNPACK COUNT".split(' ');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync(process.argv[2]||'ft16k.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);
const o=new Float32Array(32);const v=S.vs[0];v.on=true;v.note=60;v.pendOn=true;const e=S.e;
const snap=()=>({op:Array.from({length:256},(_,i)=>e.ft_kop(i)),ck:[0,1,2,3,4].map(i=>e.ft_kck(i)),det:Array.from({length:64},(_,i)=>e.ft_kdet(i))});
for(let i=0;i<200;i++)S.osc(0,o);
for(const st of ['prep','disp','dcm']){const a=snap();const N=1000;for(let i=0;i<N;i++){if(st!='prep'){e.ft_prep(0);} if(st=='dcm'){e.ft_disp(0);} const b0=snap(); if(st=='prep')e.ft_prep(0); if(st=='disp')e.ft_disp(0); if(st=='dcm')e.ft_dcm(0); const b1=snap(); for(let k=0;k<256;k++)a.op[k]+=0; if(i==0){} 
  if(!a.acc){a.acc={op:new Array(256).fill(0),ck:[0,0,0,0,0],det:new Array(64).fill(0)}} for(let k=0;k<256;k++)a.acc.op[k]+=b1.op[k]-b0.op[k]; for(let k=0;k<5;k++)a.acc.ck[k]+=b1.ck[k]-b0.ck[k]; for(let k=0;k<64;k++)a.acc.det[k]+=b1.det[k]-b0.det[k]; if(st!='dcm'&&st!='disp'){e.ft_disp(0);e.ft_dcm(0)} if(st=='disp')e.ft_dcm(0);}
 const ops=a.acc.op.map((c,i)=>[c/N,(i>>7?'2:':'')+OPS[i&127]]).filter(x=>x[0]>0).sort((x,y)=>y[0]-x[0]).slice(0,14).map(x=>x[1]+'='+x[0].toFixed(1));
 console.log(st,'slow ckind',a.acc.ck.map(c=>(c/N).toFixed(1)).join(','),'exec_fast',(a.acc.det[63]/N).toFixed(0),'| slow ops/block:',ops.join(' '));}
})()
