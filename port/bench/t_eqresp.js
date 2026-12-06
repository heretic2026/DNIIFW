// white noise through the chain filter (generic): env FT=ftype FREQ TYPE RESO, prints 1/2-octave response relative to bypass
const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/d295500c-H253_FM_TONE.dn2pst');
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
function run(cfg){
 const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('dn2q.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
 const st=Synth.toState(p.rec);st.l1dest=0;st.l2dest=0;st.l3dest=0;st.aatk=0;st.adec=0;st.asus=127;st.ahold=127;st.keyt=0;st.over=0;Object.assign(st,cfg);
 S.setChain('state',JSON.stringify(st));
 let seed=1;const rnd=()=>{seed=(Math.imul(seed,1103515245)+12345)>>>0;return seed/4294967296-0.5};
 S.osc=(v,out)=>{for(let i=0;i<32;i++)out[i]=rnd()*0.05};
 S.noteOn(60,1);const o=[];for(let c=0;c<700;c++){S.genChunk();o.push(...S.mixL)}
 return o.slice(10000);
}
const cfg=JSON.parse(process.argv[2]||'{}');
fs.writeFileSync('/tmp/wt/eq_byp.f32',Buffer.from(new Float32Array(run({ftype:0,freq:127,reso:0,type:0})).buffer));
fs.writeFileSync('/tmp/wt/eq_resp.f32',Buffer.from(new Float32Array(run(cfg)).buffer));
})()
