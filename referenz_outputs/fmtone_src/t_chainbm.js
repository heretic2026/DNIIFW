// Ketten-Benchmark + Referenzausgabe: mehrere Konfigurationen, Ausgabe (Float-Abgriff + Int16) als Hash
const fs=require('fs'),crypto=require('crypto');
const file=process.argv[2]||'dn2n.wasm',mode=process.argv[3]||'bench';
const mod=new WebAssembly.Module(fs.readFileSync(file));
let seed=1;const rnd=()=>{seed=(Math.imul(seed,1103515245)+12345)>>>0;return seed/4294967296-0.5};
const CFG={
 mm:[['ftype','0'],['freq','70'],['reso','60'],['type','40']],
 lp4:[['ftype','1'],['freq','60'],['reso','90']],
 eq:[['ftype','2'],['freq','60'],['reso','90']],
 combm:[['ftype','3'],['freq','60'],['reso','100'],['type','100'],['keyt','100']],
 legacy:[['ftype','4'],['freq','60'],['reso','80'],['type','64']],
 combp:[['ftype','5'],['freq','53.195'],['reso','91'],['type','127'],['keyt','100'],['oct','24']],
 lfos:[['ftype','0'],['freq','64'],['reso','80'],['l1dest','1'],['l1dep','40'],['l1spd','30'],['l2dest','3'],['l2dep','-20.5'],['l2mode','2'],['l3dest','2'],['l3dep','10'],['l3wave','6']],
 fx:[['ftype','0'],['over','80'],['srr','40'],['br','6'],['bwrt','1']],
 env:[['ftype','0'],['freq','40'],['env','100'],['atk','10'],['dec_f','40'],['sus_f','30'],['aatk','20'],['adec','50'],['asus','60']],
};
const run=(sets,ext,blocks)=>{let X;const env={js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,
  ext_osc:ext?(p0,buf)=>{const o=new Float32Array(X.memory.buffer,buf,32);for(let i=0;i<32;i++)o[i]=rnd()*0.3}:()=>{}};
 X=new WebAssembly.Instance(mod,{env}).exports;X.init();if(ext&&process.env.SKIP)new DataView(X.memory.buffer).setInt32(504492,1,true);const put=(k,v)=>{const u=new TextEncoder().encode(k+'\0'+v);new Uint8Array(X.memory.buffer,X.iobuf(),u.length+1).set(u);X.set()};
 seed=1;for(const [k,v] of sets)put(k,v);const h=crypto.createHash('sha1');let t=0;
 for(let c=0;c<blocks;c++){if(c%400==0)X.midi(0x90,[60,64,67,72][(c/400)%4],100);if(c%400==300)X.midi(0x80,[60,64,67,72][(c/400)%4],0);
  const t0=process.hrtime.bigint();X.render();t+=Number(process.hrtime.bigint()-t0);
  h.update(Buffer.from(new Uint8Array(X.memory.buffer,X.outbuf(),512)));h.update(Buffer.from(new Uint8Array(X.memory.buffer,720896,512)))}
 return {hash:h.digest('hex').slice(0,12),us:t/blocks/1e3}};
const out={};
for(const [n,s] of Object.entries(CFG))for(const ext of [1,0]){const r=run(s,ext,mode==='bench'?3000:1600);out[n+(ext?'_tone':'_drum')]=r}
if(mode==='bench'){let sum=0;for(const k in out){sum+=out[k].us}console.log(file,'avg us/block',(sum/Object.keys(out).length).toFixed(1),Object.entries(out).map(([k,v])=>k+':'+v.us.toFixed(1)).join(' '))}
else console.log(JSON.stringify(Object.fromEntries(Object.entries(out).map(([k,v])=>[k,v.hash]))));
