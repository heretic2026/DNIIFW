const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync(process.env.PF||'/mnt/user-data/uploads/10c3dab0-F017_ORCH17.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2m.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.aatk=0;st.adec=0;st.asus=127;st.ahold=127;st.keyt=0;
if(process.env.FREQ)st.freq=+process.env.FREQ;if(process.env.TYPE)st.type=+process.env.TYPE;if(process.env.KEYT)st.keyt=+process.env.KEYT;if(process.env.RESO)st.reso=+process.env.RESO;if(process.env.BASE)st.base=+process.env.BASE;if(process.env.WDTH)st.wdth=+process.env.WDTH;
S.setChain('state',JSON.stringify(st));
let seed=1;const rnd=()=>{seed=(Math.imul(seed,1103515245)+12345)>>>0;return seed/4294967296-0.5};
S.osc=(v,out)=>{for(let i=0;i<32;i++)out[i]=rnd()*0.2};
if(process.env.COFF)S.chainOff=+process.env.COFF;if(process.env.OCT)S.setChain('oct',process.env.OCT);S.noteOn(+(process.env.NOTE||60),1);const o=[];for(let c=0;c<1400;c++){S.genChunk();o.push(...S.mixL)}
fs.writeFileSync(process.argv[2],Buffer.from(new Float32Array(o.slice(20000)).buffer));
})()
