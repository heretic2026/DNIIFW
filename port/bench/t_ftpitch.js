const fs=require('fs'),zlib=require('zlib');process.chdir('/home/claude/w/port/bench');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec,false,0);
S.noteOn(60,1);const out=new Float32Array(32);
function zc(nb){let z=0,prev=0;for(let i=0;i<nb;i++){S.oscBlock(0,out);for(let k=0;k<32;k++){if((out[k]>=0)!==(prev>=0))z++;prev=out[k]}}return z/(nb*32/48000)/2}
console.log('f before',zc(200).toFixed(1));
S.L1[S.l1i(0x2414c8)]=(72*256)>>>0;
console.log('f after write 72',zc(200).toFixed(1));
S.vs[0].note=67;console.log('f after s.note=67 (no write)',zc(200).toFixed(1));
})()
