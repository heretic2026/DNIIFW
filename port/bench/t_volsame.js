const fs=require('fs'),zlib=require('zlib');process.chdir('/home/claude/w/port/bench');const FT=require('./ftlib.js'),WT=require('./wtlib.js');
const NEW=require('./synthcore3.js').Synth,OLD=require('./synthcore3_bak_vol.js').Synth;
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
for (const tag of ['H255_WAVETONE','H253_FM_TONE','808RS','808SN','X13']) {
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(tag)&&x.endsWith('.dn2pst'))[0];if(!pf){console.log('missing',tag);continue}
const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];const m=p.rec[244];
const outs=[];
for (const Sy of [OLD,NEW]) {const S=new Sy(fs.readFileSync('ft29h.wasm'),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(m===1?WT.presetToRecord(p.rec):FT.presetToRecord(p.rec),p.rec,false,m);S.maxVoices=4;
 const o=[];for(let i=0;i<600;i++){if(i==20)S.noteOn(60,1);if(i==60)S.noteOn(67,0.7);if(i==400)S.noteOff(60);if(i==450)S.noteOff(67);S.genChunk();o.push(...S.mixL)}outs.push(Float32Array.from(o));}
const vol=((p.rec[28+192]<<8)|p.rec[29+192])/256,g=(vol/110)**2;let d=0,maxe=0;for(let i=0;i<outs[0].length;i++){if(outs[0][i]!==outs[1][i])d++;maxe=Math.max(maxe,Math.abs(outs[0][i]*g-outs[1][i]))}
console.log(p.name.padEnd(14),'VOL',vol,'differing',d,'max |old*g-new|',maxe.toExponential(2));}})()
