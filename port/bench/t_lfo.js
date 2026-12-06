const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const [k,v] of [['ftype','0'],['freq','40'],['reso','0'],['l1wave','2'],['l1spd','63'],['l1mult','4'],['l1dep','127'],['l1dest','33'],['lfosync',process.argv[2]||'0']])S.setChain(k,v);
S.noteOn(48,1);const L=new Float32Array(128),R=new Float32Array(128);const pk=[];
for(let c=0;c<40;c++){let m=0;for(let k=0;k<8;k++){S.render(L,R,128);for(const x of L)m=Math.max(m,Math.abs(x))}pk.push(m.toFixed(3))}
console.log('lfosync',process.argv[2]||'0',pk.join(' '));
})()
