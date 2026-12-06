const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
const hits=new Map();
Synth.prototype.mkChain=function(vi){let mref=null;const self=this;
 const imp={env:{js_cos:Math.cos,js_sin:Math.sin,js_tan:Math.tan,js_acos:Math.acos,js_atan:Math.atan,js_pow:Math.pow,js_exp:Math.exp,js_log:Math.log,js_tanh:Math.tanh,js_atan2:Math.atan2,
  watch:(i,a)=>hits.set(i+':'+a,(hits.get(i+':'+a)||0)+1),ext_osc:(p0,buf)=>self.osc(vi,new Float32Array(mref.buffer,buf,32))}};
 const X=new WebAssembly.Instance(this.dmod,imp).exports;mref=X.memory;X.init();if(!this.snap)this.snap=new Uint8Array(X.memory.buffer).slice();this.writeFine(X,'type',0);return X};
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const S=new Synth(fs.readFileSync('ft20h.wasm'),img,44100,fs.readFileSync('/tmp/wb/dn2wi.wasm'));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;
for(const X of S.chain)X.wtarget.value=+(process.argv[2]||0xae770);
for(const [k,v] of [['ftype','5'],['freq','95'],['l1wave','3'],['l1spd','20'],['l1mult','0'],['l1dep','6'],['l1dest','33']])S.setChain(k,v);
S.noteOn(60,1);for(let i=0;i<200;i++)S.genChunk();console.log('writers of',(+(process.argv[2]||0xae770)).toString(16),JSON.stringify([...hits]));
})()
