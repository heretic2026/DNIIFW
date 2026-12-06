const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync(process.argv[2]||process.argv[2]||'/tmp/wb/dn2i.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
let seed=1;const rnd=()=>{seed=(seed*1103515245+12345)&0x7fffffff;return seed/0x40000000-1};
S.osc=(v,out)=>{for(let i=0;i<32;i++)out[i]=rnd()*0.2};
const mode=process.argv[3]||'lfo';
const set=mode==='lfo'?[['l1wave','0'],['l1spd','8'],['l1mult','2'],['l1dep','8'],['l1dest','33']]:[['env','70'],['atk','0'],['dec_f','100'],['sus_f','0']];
for(const [k,v] of [['ftype','5'],['reso','110'],['type','64'],['freq','60'],['asus','127'],['aatk','0'],['env','64'],['arel','127'],...set])S.setChain(k,v);
S.noteOn(60,1);
// track modulated freq float and comb delay per chunk via short-window autocorr
const res=[];const X=()=>S.chain[0];
for(let c=0;c<160;c++){const buf=[];for(let i=0;i<4;i++){S.genChunk();for(let j=0;j<128;j++)buf.push(S.mixL[j])}
 const dv=new DataView(X().memory.buffer);const mf=dv.getFloat32(0xae770,true);
 if(c%8==0)res.push(mf.toFixed(3))}
console.log(mode,'modulated freq @0xae770:',res.join(' '));
})()
