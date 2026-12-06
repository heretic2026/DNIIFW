const fs=require('fs'),zlib=require('zlib');process.chdir('/home/claude/w/port/bench');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js'),SW=require('./swlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H256_SWARMER'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(SW.presetToRecord(p.rec),p.rec,false,3);S.maxVoices=1;
const W=+(process.env.WARM||0);for(let i=0;i<W;i++)S.e.sw_trig(15);
for(let n=0;n<5;n++){const o=[];for(let i=0;i<300;i++){if(i==2)S.noteOn(60,1);if(i==250)S.noteOff(60);S.genChunk();o.push(...S.mixL)}
 const e=[];for(let i=0;i<8;i++){let s=0;for(let k=0;k<2205;k++){const x=o[256+i*2205+k]/32768;s+=x*x}e.push((10*Math.log10(s/2205+1e-12)).toFixed(1))}
 console.log('note',n+1,'50ms windows dB:',e.join(' '))}})()
