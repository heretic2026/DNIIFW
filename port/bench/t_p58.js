const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const wasm=fs.readFileSync('ft20h.wasm'),dn=fs.readFileSync('/tmp/wb/dn2j.wasm');
const run=(mods)=>{const r=Uint8Array.from(p.rec);for(const [id,v] of mods){r[28+2*id]=v>>8;r[29+2*id]=v&255}
 const S=new Synth(wasm,img,44100,dn);S.setPreset(FT.presetToRecord(r),r);S.maxVoices=1;S.setChain('ftype','0');S.setChain('freq','127');
 S.noteOn(57,1);const o=[];for(let i=0;i<80;i++){S.genChunk();if(i>=30)o.push(...S.mixL)}
 // fundamental via autocorrelation
 const ac=l=>{let s=0;for(let i=0;i+l<o.length;i++)s+=o[i]*o[i+l];return s};let best=-1e9,bl=0;const v=[];for(let l=20;l<1500;l++)v[l]=ac(l);for(let l=21;l<1499;l++)if(v[l]>v[l-1]&&v[l]>=v[l+1]&&v[l]>best){best=v[l];bl=l}
 let pk=0;for(const x of o)pk=Math.max(pk,Math.abs(x));return 'f0~'+(44100/bl).toFixed(1)+'Hz pk '+pk.toFixed(3)};
console.log('base',run([]));
for(const id of [58,59,60,61,62,63,64,65,66,67,68,69])console.log(id,'=8:',run([[id,0x0800]]),' =120:',run([[id,0x7800]]));
console.log('A LEV=100 + 58=120',run([[46,0x6400],[58,0x7800]]),' A LEV=100',run([[46,0x6400]]));
})()
