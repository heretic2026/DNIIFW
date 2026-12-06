const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2j.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
let seed=1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x40000000-1};S.osc=(v,out)=>{for(let i=0;i<32;i++)out[i]=rnd()*0.2};
const mode=process.argv[2]||'env';
const set=mode==='env'?[['env','90'],['atk','0'],['dec_f','95'],['sus_f','0']]:[['l1wave','0'],['l1spd','4'],['l1mult','2'],['l1dep','6'],['l1dest','33']];
for(const [k,v] of [['ftype','5'],['reso','115'],['type','64'],['freq','50'],['asus','127'],['aatk','0'],['arel','127'],...set])S.setChain(k,v);
S.noteOn(60,1);const lags=[];
for(let w=0;w<40;w++){const o=[];for(let i=0;i<6;i++){S.genChunk();o.push(...S.mixL)}
 const ac=l=>{let s=0;for(let i=0;i+l<o.length;i++)s+=o[i]*o[i+l];return s};const v=[];for(let l=2;l<500;l++)v[l]=ac(l);let best=-1e30,bl=0;for(let l=3;l<499;l++)if(v[l]>v[l-1]&&v[l]>=v[l+1]&&v[l]>best){best=v[l];bl=l}
 lags.push((bl+0.5*(v[bl-1]-v[bl+1])/(v[bl-1]-2*v[bl]+v[bl+1])).toFixed(2))}
console.log(mode,'comb lag over time:',lags.join(' '));})()
