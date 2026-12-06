const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('PADMYST3'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2ls.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.keyt=0;st.freq=95;S.setChain('state',JSON.stringify(st));
let seed=12345;const rnd=()=>{seed=(seed*1103515245+12345)>>>0;return seed/4294967296-0.5};let a1=0,a2=0;const k=1-Math.exp(-2*Math.PI*400/44100);
S.osc=(v,out)=>{for(let i=0;i<32;i++){a1+=k*(rnd()*2-a1);a2+=k*(a1-a2);out[i]=a2*1.5}};
S.noteOn(60,1);const rows=[];let last=null;
for(let c=0;c<70;c++){const dv0=new DataView(S.chain[0].memory.buffer);if(last===null)last=dv0.getInt32(495800,true);S.genChunk();const dv=new DataView(S.chain[0].memory.buffer);const cnt=dv.getInt32(495800,true);
 for(let q=last;q<cnt;q++){const o=2097152+1024*(q&4095);const r=[];for(let w=0;w<250;w++)r.push(dv.getInt32(o+4*w,true));rows.push(r)}last=cnt}
console.log('rows',rows.length);
// find sample where write idx wraps: need idx; reg holding write pointer? print int regs at offsets 76..160 around rows 8185..8200 (write idx = row-32)
const show=[20,28,36,44,48,60,76,84,88,92,96,140,144,148,152,156,160];
for(const r of [8218,8220,8222,8223,8224,8225,8226,8227,8228,8230])console.log(r,show.map(o=>o+':'+rows[r][o/4]).join(' '));
// which words change pattern at wrap: compare diffs
fs.writeFileSync('/tmp/regs.json',JSON.stringify(rows.slice(8000,8500)));
})()
