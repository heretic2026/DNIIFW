const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes(process.argv[2]||'ORCH1'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const wasm=fs.readFileSync('ft20h.wasm'),dn=fs.readFileSync('/tmp/wb/dn2j.wasm');
const run=(id,val)=>{const S=new Synth(wasm,img,44100,dn);S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;for(const k of ['l1dest','l2dest','l3dest'])S.setChain(k,'0');
 S.noteOn(55,1);const o=[];for(let i=0;i<120;i++){if(i===40&&id){const r=Uint8Array.from(p.rec);r[28+2*id]=val>>8;r[29+2*id]=val&255;S.setPreset(FT.presetToRecord(r),r,true)}S.genChunk();if(i>=44)o.push(...S.mixL)}return o};
const ref=run(0,0);const res=[];
const names={33:'ALGO',34:'RAT C',35:'RAT A',36:'RAT B',37:'HARM',38:'DTUN',39:'FDBK',40:'MIX',41:'PHRT',43:'A ATK',44:'A DEC',45:'A END',46:'A LEV',47:'B ATK',48:'B DEC',49:'B END',50:'B LEV',51:'A DEL',52:'A TRG',53:'A RST',54:'B DEL',55:'B TRG',56:'B RST',66:'FTUN C',67:'FTUN A',68:'FTUN B1',69:'FTUN B2',70:'KTRK A',71:'KTRK B1',72:'KTRK B2'};
const raw=i=>(p.rec[28+2*i]<<8)|p.rec[29+2*i];
for(let id=33;id<=72;id++){const cur=raw(id);let val=id===33?(((cur>>8)+3)%8)<<8:((cur>>8)>=64?0x0800:0x7800);const o=run(id,val);let d=0;for(let i=0;i<o.length;i++)d=Math.max(d,Math.abs(o[i]-ref[i]));res.push((names[id]||('P'+id))+'('+(cur>>8)+'→'+(val>>8)+'):'+(d>1e-6?'ja':'NEIN'))}
console.log(res.join('  '));
})()
