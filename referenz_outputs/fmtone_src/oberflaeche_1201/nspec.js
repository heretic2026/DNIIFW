(()=>{
const fft=(re)=>{const n=re.length,im=new Float64Array(n),r=Float64Array.from(re);for(let i=1,j=0;i<n;i++){let b=n>>1;for(;j&b;b>>=1)j^=b;j^=b;if(i<j){[r[i],r[j]]=[r[j],r[i]]}}
 for(let l=2;l<=n;l<<=1){const a=-2*Math.PI/l;for(let i=0;i<n;i+=l)for(let k=0;k<l/2;k++){const c=Math.cos(a*k),s=Math.sin(a*k),xr=r[i+k+l/2]*c-im[i+k+l/2]*s,xi=r[i+k+l/2]*s+im[i+k+l/2]*c;r[i+k+l/2]=r[i+k]-xr;im[i+k+l/2]=im[i+k]-xi;r[i+k]+=xr;im[i+k]+=xi}}
 const m=new Float64Array(n/2);for(let i=0;i<n/2;i++)m[i]=r[i]*r[i]+im[i]*im[i];return m};
const set=(k,v)=>{V[k]=v;setP(k,v)};
for(const [k,v] of Object.entries({lev:0,nlev:127,nbase:0,nwdth:127,nhld:127,ndec:127,hold:127,dec:127,env:64,keyt:0,base:0,wdth:127,over:0,br:0,srr:0}))set(k,v);
const meas=(ft,fq,rs,ty)=>{set('ftype',ft);set('freq',fq);set('reso',rs);set('type',ty);X.midi(0x90,60,100);const N=1024,acc=new Float64Array(N/2);let seg=[];
 for(let b=0;b<20;b++)X.render();
 for(let b=0;b<400;b++){X.render();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i+=2)seg.push(o[i]);
  if(seg.length>=N){const w=seg.slice(0,N).map((x,i)=>x*(0.5-0.5*Math.cos(2*Math.PI*i/N)));const m=fft(w);for(let i=0;i<N/2;i++)acc[i]+=m[i];seg=seg.slice(N/2)}}
 X.midi(0x80,60,0);for(let b=0;b<200;b++)X.render();return Array.from(acc)};
const ref=meas(0,127,0,0);const out={ref};
for(const c of SETS)out[c.join(',')]=meas(...c);
return JSON.stringify(out)})()
