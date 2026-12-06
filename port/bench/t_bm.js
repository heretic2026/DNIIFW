const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const Ss=process.argv.slice(2).map(f=>{const S=new Synth(fs.readFileSync(f),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);const o=new Float32Array(32);const v=S.vs[0];v.on=true;v.note=60;v.pendOn=true;for(let i=0;i<3000;i++)S.osc(0,o);return [f,S,{p:1e9,d:1e9,c:1e9}]});
for(let rep=0;rep<6;rep++)for(const [f,S,m] of Ss){const e=S.e,N=1500;let t=[0n,0n,0n];
 for(let i=0;i<N;i++){let a=process.hrtime.bigint();e.ft_prep(0);let b=process.hrtime.bigint();e.ft_disp(0);let c=process.hrtime.bigint();e.ft_dcm(0);let d=process.hrtime.bigint();t[0]+=b-a;t[1]+=c-b;t[2]+=d-c}
 m.p=Math.min(m.p,Number(t[0])/N/1000);m.d=Math.min(m.d,Number(t[1])/N/1000);m.c=Math.min(m.c,Number(t[2])/N/1000);}
for(const [f,S,m] of Ss)console.log(f.padEnd(14),'prep',m.p.toFixed(1),'disp',m.d.toFixed(1),'dcm',m.c.toFixed(1),'sum',(m.p+m.d+m.c).toFixed(1),'us/32smp');
})()
