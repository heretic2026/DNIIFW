const fs=require('fs'),zlib=require('zlib');const {Synth}=require('./synthcore3.js');const FT=require('./ftlib.js');
const cf=fs.readFileSync('/home/claude/w/dn2-cfw/ele3_out/02_type3.unpacked.bin');const PTAB=[];for(let i=0;i<128;i++)PTAB.push(Math.abs(cf.readInt32BE(0x4020bc10-0x40000400+4*i)));
(async()=>{const img=zlib.inflateRawSync(fs.readFileSync('ft_img2.bin'));
const pf=fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.includes('H253_FM_TONE'))[0];const b=fs.readFileSync('/mnt/user-data/uploads/'+pf);
const p=(await FT.readPresets([{name:'a.dn2pst',arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];
const mk=()=>{const S=new Synth(fs.readFileSync('ft30h.wasm'),img,44100,fs.readFileSync('dn2r.wasm'));S.maxVoices=8;S.setPreset(FT.presetToRecord(p.rec),p.rec,false,0);return S};
const L=new Float32Array(4096),R=new Float32Array(4096);const peak=(S,n)=>{let m=0;for(let k=0;k<n;k++){S.render(L,R,1024);for(let i=0;i<1024;i++)m=Math.max(m,Math.abs(L[i]))}return m};
let S=mk();console.log('vcT[2][64]',S.vcT[2*128+64].toFixed(4),'vcT[4][100]',S.vcT[4*128+100].toFixed(4));
// 1 Anschlagskurve LIN
for(const vc of [0,2,4]){S=mk();S.setTrack({vcur:vc});S.noteOn(60,1);const a=peak(S,20);S.allOff();peak(S,40);S.noteOn(60,64/127);const c=peak(S,20);console.log('Kurve',vc,'vel64/vel127',(c/a).toFixed(4),'Tabelle',S.vcT[vc*128+64].toFixed(4));}
// 2 MONO
S=mk();S.setTrack({play:2});S.noteOn(60,1);peak(S,2);S.noteOn(64,1);peak(S,2);console.log('MONO aktive Stimmen',S.vs.filter(x=>x.on).length,'Note',S.vs[S.monoV].note);
S.noteOff(64);peak(S,1);console.log(' nach Loslassen 64 (60 gehalten): Note',S.vs[S.monoV].note,'held',S.vs[S.monoV].held);
// 3 MONO LEG
S=mk();S.setTrack({play:3});S.noteOn(60,1);peak(S,2);const ag=S.vs[0].age;S.noteOn(67,1);peak(S,1);console.log('LEGATO Stimmen',S.vs.filter(x=>x.on).length,'kein Neuanschlag',S.vs[0].age===ag,'Note',S.vs[0].note);
// 4 Portamento CONSTANT TIME, PTIM 39 -> 282 Frames
S=mk();S.setTrack({play:3,port:1,ptim:39,pslope:1,ptab:PTAB});S.noteOn(60,1);peak(S,1);S.noteOn(72,1);const out=new Float32Array(32);const tr=[];for(let f=0;f<400;f++){S.oscBlock(0,out);if(f%50===0)tr.push(S.vs[0].pc.toFixed(2))}console.log('Glide TIME 39:',tr.join(' '),'Ende',S.vs[0].pc);
S=mk();S.setTrack({play:3,port:1,ptim:39,pslope:0,ptab:PTAB});S.noteOn(60,1);peak(S,1);S.noteOn(62,1);const t2=[];let fe=-1;for(let f=0;f<20000;f++){S.oscBlock(0,out);if(fe<0&&S.vs[0].gp>=1)fe=f}console.log('Glide RATE 39, 2 HT: Frames',fe,'(erwartet 2/(36*0.003545)=',(2/(36*PTAB[39]/2**31)).toFixed(0),')');
// 5 Keytracking auf FREQ
S=mk();const X0=S.chain[0];S.chainSet(X0,'freq',60);const A=new Uint8Array(X0.memory.buffer).slice();S.chainSet(X0,'freq',61);const B=new Uint8Array(X0.memory.buffer);let fa=-1;{const fA=new DataView(A.buffer),fB=new DataView(B.buffer);for(let i=0;i+4<=A.length;i+=4)if(fA.getFloat32(i,true)===60&&fB.getFloat32(i,true)===61){fa=i;break}}
S.setChain('freq',60);S.setTrack({kt:[{id:74,dep:8}]});const v=S.noteOn(72,1);const v2=S.noteOn(48,1);const rd=X=>new DataView(X.memory.buffer).getFloat32(fa,true);console.log('Keytrack FREQ (Adresse',fa,'): Note 72 ->',rd(S.chain[v]),'Note 48 ->',rd(S.chain[v2]),'(erwartet 72 / 48)');
// 6 MULT 12+ -> Merker
S=mk();S.setChain('l2mult',15);console.log('MULT 15 Merker',new DataView(S.chain[0].memory.buffer).getInt32(504484,true));
})()
