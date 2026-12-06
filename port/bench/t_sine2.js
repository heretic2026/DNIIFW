const fs=require('fs'),zlib=require('zlib'),L=require('./ftlib.js');
eval(fs.readFileSync('synthcore.js','utf8')+';globalThis.Synth=Synth');
(async()=>{const wasm=fs.readFileSync('ft2.wasm'),img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
 const fn=fs.readdirSync('/mnt/user-data/uploads').filter(x=>/H253/.test(x))[0];
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync('/mnt/user-data/uploads/'+fn)),fn);
 const S=new Synth(wasm,img,44100);S.setPreset(L.presetToRecord(p.rec),p.rec);S.amp={a:0.001,h:0,hnote:true,d:100,s:1,r:1,vol:1,pan:0,vel:0,mode:1};S.noteOn(60,1);
 const n=32768,l=new Float32Array(n),r=new Float32Array(n);S.render(l,r,n);
 const N=8192,o=16384;const mag=[];let pk=0,pkk=0,tot=0;
 for(let k=1;k<N/2;k++){let re=0,im=0;for(let i=0;i<N;i++){const w=0.5-0.5*Math.cos(2*Math.PI*i/N),x=l[o+i]*w;re+=x*Math.cos(2*Math.PI*k*i/N);im-=x*Math.sin(2*Math.PI*k*i/N)}const e=re*re+im*im;mag.push(e);tot+=e;if(e>pk){pk=e;pkk=k}}
 console.log('peak bin Hz',(pkk*44100/N).toFixed(1),'peak share',(pk/tot).toFixed(4),'rest dB rel peak',(10*Math.log10((tot-pk)/pk)).toFixed(1));
 // time-domain smoothness: max second difference vs amplitude
 let m2=0,amp=0;for(let i=o;i<o+4000;i++){m2=Math.max(m2,Math.abs(l[i+1]-2*l[i]+l[i-1]));amp=Math.max(amp,Math.abs(l[i]))}console.log('amp',amp.toFixed(3),'max 2nd diff',m2.toFixed(4));
 const bad=[];for(let i=o+1;i<o+4000;i++){if(Math.abs(l[i+1]-2*l[i]+l[i-1])>0.03)bad.push(i-o)}console.log("discontinuities at (mod 32):",bad.slice(0,30).join(","));console.log(Array.from(l.slice(o+bad[0]-6,o+bad[0]+10)).map(x=>x.toFixed(3)).join(' '));
})();
