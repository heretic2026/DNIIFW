const fs=require('fs'),zlib=require('zlib'),L=require('./ftlib.js');
eval(fs.readFileSync('synthcore.js','utf8')+';globalThis.Synth=Synth');
(async()=>{const wasm=fs.readFileSync('ft2.wasm'),img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
 const fn=fs.readdirSync('/mnt/user-data/uploads').filter(x=>/TREBLE5/.test(x))[0];
 const p=await L.loadPreset(new Uint8Array(fs.readFileSync('/mnt/user-data/uploads/'+fn)),fn);
 function run(mode){const S=new Synth(wasm,img,44100);S.setPreset(L.presetToRecord(p.rec),p.rec);S.amp={a:0.001,h:0,hnote:true,d:100,s:1,r:1,vol:1,pan:0,vel:0,mode:1};
  if(mode==='split'){S.genBlock=function(){this.mixL.fill(0);this.mixR.fill(0);const act=[];for(let v=0;v<16;v++){const s=this.vs[v];if(!s.stage)continue;
    if(s.pendOn){this.L1[this.l1i(0x2414c8+0x240*v)]=((s.note+this.oct)*256)>>>0;this.L1[this.l1i(0x2414c4+0x240*v)]=0x100;s.pendOn=false}act.push(v)}
    for(const v of act)this.e.ft_prep(v);for(const v of act){this.e.ft_disp(v);this.envBlock(this.vs[v],this.gain)}this.blocks++;
    for(let i=0;i<32;i++){const w=this.qw&8191;this.qL[w]=this.mixL[i];this.qR[w]=this.mixR[i];this.qw++}}}
  S.noteOn(60,1);S.noteOn(64,1);S.noteOn(67,1);const l=new Float32Array(8192),r=new Float32Array(8192);S.render(l,r,8192);return l}
 const a=run('inter'),b=run('split');let d=0;for(let i=0;i<a.length;i++)d=Math.max(d,Math.abs(a[i]-b[i]));console.log('max diff interleaved vs all-prep-first',d);
 // spectrum: energy above 10 kHz vs total for single note
 const S=new Synth(wasm,img,44100);S.setPreset(L.presetToRecord(p.rec),p.rec);S.noteOn(60,1);const l=new Float32Array(16384),r=new Float32Array(16384);S.render(l,r,16384);
 let tot=0,hi=0;const N=4096;for(let k=0;k<N/2;k++){let re=0,im=0;for(let n=0;n<N;n++){const w=0.5-0.5*Math.cos(2*Math.PI*n/N),x=l[8192+n]*w;re+=x*Math.cos(2*Math.PI*k*n/N);im-=x*Math.sin(2*Math.PI*k*n/N)}const e=re*re+im*im;tot+=e;if(k*44100/N>10000)hi+=e}
 console.log('fraction of energy >10kHz',(hi/tot).toExponential(2));
})();
