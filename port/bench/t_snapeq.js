const fs=require('fs'),zlib=require('zlib');const A=require('./synthcore3.js').Synth,B=require('./synthcore3_inst.js').Synth;
const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const mk=(C)=>{const S=new C(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.maxVoices=2;S.setChain('freq','45.5');S.setChain('ftype','3');S.setChain('reso','80');return S};
const run=(S)=>{const L=new Float32Array(128),R=new Float32Array(128),o=[];for(let n=0;n<40;n++){S.noteOn(40+n%13,1);for(let k=0;k<5;k++){S.render(L,R,128);o.push(...L)}if(n%3==0)S.noteOff(40+(n-3)%13)}return o};
const a=run(mk(A)),b=run(mk(B));let d=0;for(let i=0;i<a.length;i++)d=Math.max(d,Math.abs(a[i]-b[i]));console.log('samples',a.length,'maxdiff snapshot vs fresh instance',d,'peak',Math.max(...a.map(Math.abs)).toFixed(3));
