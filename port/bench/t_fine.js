const fs=require('fs'),zlib=require('zlib');const S2=require('./synthcore2.js').Synth,S3=require('./synthcore3.js').Synth;const FT=require('./ftlib.js');
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img.bin'));
const b=fs.readFileSync('/mnt/user-data/uploads/'+fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0]);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=(C,w)=>{const S=new C(fs.readFileSync('ft15h.wasm'),img,44100,fs.readFileSync(w));S.setPreset(FT.presetToRecord(p.rec),p.rec);S.maxVoices=1;return S};
const run=(C,w,set)=>{const S=mk(C,w);for(const [k,v] of set)S.setChain(k,v);const L=new Float32Array(128),R=new Float32Array(128);S.noteOn(60,1);const o=[];for(let k=0;k<260;k++){S.render(L,R,128);if(k>100)for(const v of L)o.push(v)}return o};
const df=(a,b)=>{let d=0;for(let i=0;i<a.length;i++)d=Math.max(d,Math.abs(a[i]-b[i]));return d};
const cases=[[['ftype','0'],['freq','40'],['reso','90'],['type','30'],['env','80'],['atk','10'],['dec_f','50'],['sus_f','60'],['rel_f','70'],['del_f','5'],['over','20']],
 [['ftype','3'],['type','3'],['freq','64'],['reso','100']],[['ftype','5'],['freq','100'],['reso','20']],[['ftype','1'],['freq','20'],['reso','127'],['env','127']]];
for(const c of cases){const A=run(S2,'/tmp/wb/dn2f.wasm',c),B=run(S3,'/tmp/wb/dn2i.wasm',c);console.log(c.map(x=>x.join('=')).join(' '),'maxdiff',df(A,B),'peak',Math.max(...A.map(Math.abs)).toFixed(3))}
const base=[['ftype','3'],['reso','100'],['type','3']];
const A=run(S3,'/tmp/wb/dn2i.wasm',[...base,['freq','40']]),B=run(S3,'/tmp/wb/dn2i.wasm',[...base,['freq','40.5']]),C=run(S3,'/tmp/wb/dn2i.wasm',[...base,['freq','41']]);
console.log('fraction: |40-40.5|',df(A,B).toFixed(4),'|40.5-41|',df(B,C).toFixed(4),'|40-41|',df(A,C).toFixed(4));
})()
