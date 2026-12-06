// WaveTone: alt (Firmware-Engine 48 kHz + Sinc-Umrechner) gegen neu (wt.wasm, 44,1 kHz nativ)
const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3_bak_wtfw.js').Synth,B=require('./synthcore3.js').Synth;
const FT=require('./ftlib.js'),WT=require('./wtlib.js'),SW=require('./swlib.js');
function fft(re){const n=re.length,im=new Float64Array(n),r=Float64Array.from(re);for(let i=1,j=0;i<n;i++){let b=n>>1;for(;j&b;b>>=1)j^=b;j^=b;if(i<j){[r[i],r[j]]=[r[j],r[i]]}}
 for(let l=2;l<=n;l<<=1){const a=-2*Math.PI/l;for(let i=0;i<n;i+=l)for(let k=0;k<l/2;k++){const c=Math.cos(a*k),s=Math.sin(a*k),xr=r[i+k+l/2]*c-im[i+k+l/2]*s,xi=r[i+k+l/2]*s+im[i+k+l/2]*c;r[i+k+l/2]=r[i+k]-xr;im[i+k+l/2]=im[i+k]-xi;r[i+k]+=xr;im[i+k]+=xi}}
 const m=new Float64Array(n/2);for(let i=0;i<n/2;i++)m[i]=Math.hypot(r[i],im[i]);return m}
function spec(x,a){const N=16384,w=new Float64Array(N);for(let i=0;i<N;i++)w[i]=x[a+i]*(0.5-0.5*Math.cos(2*Math.PI*i/N));const m=fft(w);
 const bands=[];for(let b=0;b<24;b++){const lo=Math.floor(20*Math.pow(1000,b/24)/44100*N),hi=Math.floor(20*Math.pow(1000,(b+1)/24)/44100*N);let s=0;for(let k=lo;k<=hi;k++)s+=m[k]*m[k];bands.push(10*Math.log10(s+1e-12))}return bands}
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));const wt=fs.readFileSync('wt.wasm');
 const files=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'));const ps=[];
 for(const f of files){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);try{const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];if(p&&p.machine===1)ps.push(p)}catch(e){}}
 const only=process.argv[2];
 for(const p of ps){ if(only&&!p.name.includes(only))continue;
  const run=(C,extra)=>{const S=new C(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2s.wasm'),extra);S.maxVoices=4;S.setPreset(WT.presetToRecord(p.rec),p.rec,false,1);if(process.env.LFO){S.setChain('l1dep','100');S.setChain('l1spd','40');S.setToneLfo(0,+process.env.LFO,60)}if(process.env.PORT){S.setTrack({port:1,ptim:60})}const o=[];
    for(let i=0;i<700;i++){if(i===10)S.noteOn(48,1);if(i===14)S.noteOn(55,0.7);if(i===400){S.noteOff(48);S.noteOff(55)}S.genChunk();o.push(...S.mixL)}return Float32Array.from(o)};
  const x=run(A),y=run(B,wt);
  // Verzögerung schätzen (Kreuzkorrelation im Bereich -64..64)
  let best=-1e9,lag=0;const a0=30*128,L=20000;for(let d=-64;d<=64;d++){let s=0;for(let i=a0;i<a0+L;i++)s+=x[i]*y[i+d];if(s>best){best=s;lag=d}}
  let ex=0,ey=0,ed=0;for(let i=a0;i<a0+L;i++){ex+=x[i]*x[i];ey+=y[i+lag]*y[i+lag];ed+=(x[i]-y[i+lag])**2}
  const avg=(z)=>{const acc=new Array(24).fill(0);for(let w=0;w<5;w++){const b=spec(z,40*128+w*8192);for(let i=0;i<24;i++)acc[i]+=Math.pow(10,b[i]/10)}return acc.map(v=>10*Math.log10(v/5))};const sx=avg(x),sy=avg(y);let sd=0;for(let b=0;b<24;b++)if(Math.max(sx[b],sy[b])>Math.max(...sx)-30)sd=Math.max(sd,Math.abs(sx[b]-sy[b]));
  const rel=[];for(const st of [12000,52000,62000]){let a=0,c=0;for(let i=st;i<st+4096;i++){a+=x[i]*x[i];c+=y[i+lag]*y[i+lag]}rel.push((10*Math.log10((c+1e-12)/(a+1e-12))).toFixed(2))}
  if(process.env.BANDS)console.log(sx.map((v,b)=>Math.round(20*Math.pow(1000,b/24))+":"+v.toFixed(1)+"/"+sy[b].toFixed(1)).join(" "));
  console.log(p.name.padEnd(16),'lag',lag,'rms alt/neu',Math.sqrt(ex/L).toFixed(4),Math.sqrt(ey/L).toFixed(4),'Differenz dB',(10*Math.log10(ed/ex)).toFixed(1),'max Bandabw. dB',sd.toFixed(2),'Pegel neu/alt dB',rel.join(' '));
 }})();
