// FM TONE: alt (Firmware-Engine 48 kHz + Sinc-Umrechner) gegen neu (ft.wasm, 44,1 kHz nativ); dazu WAVETONE/SWARMER gegen den Stand davor
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_ftfw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
function fft(re){const n=re.length,im=new Float64Array(n),r=Float64Array.from(re);for(let i=1,j=0;i<n;i++){let b=n>>1;for(;j&b;b>>=1)j^=b;j^=b;if(i<j){[r[i],r[j]]=[r[j],r[i]]}}
 for(let l=2;l<=n;l<<=1){const a=-2*Math.PI/l;for(let i=0;i<n;i+=l)for(let k=0;k<l/2;k++){const c=Math.cos(a*k),s=Math.sin(a*k),xr=r[i+k+l/2]*c-im[i+k+l/2]*s,xi=r[i+k+l/2]*s+im[i+k+l/2]*c;r[i+k+l/2]=r[i+k]-xr;im[i+k+l/2]=im[i+k]-xi;r[i+k]+=xr;im[i+k]+=xi}}
 const m=new Float64Array(n/2);for(let i=0;i<n/2;i++)m[i]=Math.hypot(r[i],im[i]);return m}
function spec(x,a){const N=16384,w=new Float64Array(N);for(let i=0;i<N;i++)w[i]=x[a+i]*(0.5-0.5*Math.cos(2*Math.PI*i/N));const m=fft(w);
 const bands=[];for(let b=0;b<24;b++){const lo=Math.floor(20*Math.pow(1000,b/24)/44100*N),hi=Math.floor(20*Math.pow(1000,(b+1)/24)/44100*N);let s=0;for(let k=lo;k<=hi;k++)s+=m[k]*m[k];bands.push(10*Math.log10(s+1e-12))}return bands}
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img3.bin'));const wt=fs.readFileSync('wt.wasm'),sw=fs.readFileSync('sw.wasm'),ft=fs.readFileSync('ft.wasm'),dn=fs.readFileSync('dn2s.wasm');
 const mach=+(process.argv[2]||0);const ps=[];
 for(const f of fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'))){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);try{const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];if(p&&p.machine===mach)ps.push(p)}catch(e){}}
 const lib=mach===1?WT:mach===3?SW:FT;
 for(const p of ps){
  const run=(old)=>{const S=old?new A(fs.readFileSync('ft31h.wasm'),img,44100,dn,wt,sw):new B(44100,dn,ft,wt,sw);S.maxVoices=4;S.setPreset(lib.presetToRecord(p.rec),p.rec,false,mach);const o=[];
    for(let i=0;i<700;i++){if(i===10)S.noteOn(48,1);if(i===14)S.noteOn(55,0.7);if(i===400){S.noteOff(48);S.noteOff(55)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
  const x=run(true),y=run(false);
  if(mach!==0){let d=0;for(let i=0;i<x.length;i++)if(x[i]!==y[i])d++;console.log(p.name.padEnd(16),'abweichend',d);continue}
  let best=-1e9,lag=0;const a0=30*128,L=20000;for(let d=-64;d<=64;d++){let s=0;for(let i=a0;i<a0+L;i++)s+=x[i]*y[i+d];if(s>best){best=s;lag=d}}
  let ex=0,ed=0;for(let i=a0;i<a0+L;i++){ex+=x[i]*x[i];ed+=(x[i]-y[i+lag])**2}
  const avg=(z)=>{const acc=new Array(24).fill(0);for(let w=0;w<5;w++){const b=spec(z,40*128+w*8192);for(let i=0;i<24;i++)acc[i]+=Math.pow(10,b[i]/10)}return acc.map(v=>10*Math.log10(v/5))};const sx=avg(x),sy=avg(y);
  let sd=0;for(let b=0;b<24;b++)if(Math.max(sx[b],sy[b])>Math.max(...sx)-30)sd=Math.max(sd,Math.abs(sx[b]-sy[b]));
  const rel=[];for(const st of [12000,52000,62000]){let a=0,c=0;for(let i=st;i<st+4096;i++){a+=x[i]*x[i];c+=y[i+lag]*y[i+lag]}rel.push((10*Math.log10((c+1e-12)/(a+1e-12))).toFixed(2))}
  console.log(p.name.padEnd(16),'lag',lag,'rms',Math.sqrt(ex/L).toFixed(1),'Diff dB',(10*Math.log10(ed/ex+1e-12)).toFixed(1),'Band max dB',sd.toFixed(2),'Pegel neu/alt dB',rel.join(' '));
 }})();
