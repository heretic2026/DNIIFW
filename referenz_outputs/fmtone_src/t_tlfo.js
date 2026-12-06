const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const run=(id,dep)=>{const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const [k,v] of [['l1wave','2'],['l1spd','40'],['l1mult','4'],['l1dep',String(dep)],['l1dest','9']])S.setChain(k,v);S.setToneLfo(0,id,dep);
S.noteOn(48,1);const L=new Float32Array(128),R=new Float32Array(128);const pk=[];let z=0,zc=[];
for(let c=0;c<24;c++){let m=0,cr=0;for(let k=0;k<8;k++){S.render(L,R,128);for(let i=0;i<128;i++){m=Math.max(m,Math.abs(L[i]));if((L[i]>=0)!==(z>=0))cr++;z=L[i]}}pk.push(m.toFixed(2));zc.push(cr)}
return 'pk '+pk.join(' ')+' | zc '+zc.join(' ')};
console.log('none      ',run(0,0));console.log('RATIO C 60',run(34,60));console.log('A LEV -100 ',run(46,-100));console.log('ALGO 127  ',run(33,127));
})()
