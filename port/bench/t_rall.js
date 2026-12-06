const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.env.PRE||'H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const id=+(process.argv[2]||60);
const run=(val)=>{const r=Uint8Array.from(p.rec);r[28+2*id]=val>>8;r[29+2*id]=val&255;
 const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2j.wasm'));S.setPreset(FT.presetToRecord(r),r);S.maxVoices=1;S.setChain('ftype','0');S.setChain('freq','127');
 S.noteOn(60,1);const o=[];for(let i=0;i<60;i++){S.genChunk();if(i>=20)o.push(...S.mixL)}
 const ac=l=>{let s=0;for(let i=0;i+l<o.length;i++)s+=o[i]*o[i+l];return s};const v=[];for(let l=20;l<700;l++)v[l]=ac(l);let best=-1e30,bl=0;for(let l=21;l<699;l++)if(v[l]>v[l-1]&&v[l]>=v[l+1]&&v[l]>best){best=v[l];bl=l}
 const fr=bl+0.5*(v[bl-1]-v[bl+1])/(v[bl-1]-2*v[bl]+v[bl+1]);return (44100/fr).toFixed(2)};
const r=[];for(let x=0x4000;x<=0x4300;x+=0x20)r.push((x/256).toFixed(3)+':'+run(x));console.log('id',id,r.join(' '));
})()
