const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');
const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const S=new Synth(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.maxVoices=3;S.setChain('freq','45.5');
const L=new Float32Array(128),R=new Float32Array(128);const t0=Date.now();const h0=process.memoryUsage().rss;
for(let n=0;n<1200;n++){S.noteOn(40+n%30,1);for(let k=0;k<6;k++)S.render(L,R,128);if(n%2)S.noteOff(40+(n-1)%30);}
global.gc&&global.gc();
console.log('1200 notes ms',Date.now()-t0,'rss delta MB',((process.memoryUsage().rss-h0)/1e6).toFixed(1),'pages',S.chain.map(x=>x.memory.buffer.byteLength/65536).join(','));
