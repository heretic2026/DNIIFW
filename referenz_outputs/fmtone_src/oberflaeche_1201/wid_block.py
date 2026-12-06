# ================= Gemeinsame Grafiken über mehrere Zellen (Firmware OS 1.12) =================
# Die originalen Zeichenfunktionen der Firmware (Hüllkurven, Filterkurven, BASE/WDTH, DET/MIX, LFO, WAV)
# laufen in einer kleinen ColdFire-VM (../wid/cfvm.js) auf den eingebetteten Speicherblöcken (../wid/cfmem.bin,
# von ../wid/mkblob.py aus dem Emulator erzeugt; 3000 Prüfaufrufe bitgleich, ../wid/t_cfvm.js).
import zlib as _wz,base64 as _wb
_vm=open('/home/claude/w/port/wid/cfvm.js').read().replace("if (typeof module !== 'undefined') module.exports = { CFVM };","")
_c=_wz.compressobj(9,_wz.DEFLATED,-15);_blob=open('/home/claude/w/port/wid/cfmem.bin','rb').read()
_bz=_wb.b64encode(_c.compress(_blob)+_c.flush()).decode()

# Zellen: 26 Gerätepixel breit (Raster 26 px wie am Gerät), 20 Zeilen hoch; Symbol oben bündig
rep('aspect-ratio:32/19}','aspect-ratio:26/20}')
rep('.cell.wide canvas.oled{aspect-ratio:64/19}','.cell.wide canvas.oled{aspect-ratio:55/20}')
rep('mkCtx(cv,32,15)','mkCtx(cv,26,16)',3)
rep('mkCtx(cv,wide?64:32,15)','mkCtx(cv,wide?55:26,16)')
rep('mkCtx(cv,64,15)','mkCtx(cv,55,16)')
rep('q=c.ctx.c,W=q.canvas.width,H=q.canvas.height,ox=((W-GLY.w)>>1),oy=H-GLY.h;','q=c.ctx.c,W=q.canvas.width,H=q.canvas.height,ox=((W-GLY.w)>>1),oy=0;')
rep('.pair{display:grid;grid-template-columns:1fr 1fr;gap:10px}',
    '.pair{display:grid;grid-template-columns:1fr 1fr;gap:10px}\n.cell.grp .pair{column-gap:32px;row-gap:0}')

WID_JS=r'''
/* ---- Gemeinsame Grafiken über mehrere Zellen: Original-Zeichenfunktionen der Firmware in einer ColdFire-VM ---- */
'''+_vm+r'''
const FWW_Z="'''+_bz+r'''";
const FWW_F={adsr:0x400654ac,ahd:0x40065766,bw:0x400665dc,fmm:0x4006604e,flp:0x40065d9e,fcomb:0x4006626a,detmix:0x40016dbc,wav:0x40016cee,env:0x40017854,lfo:0x4010df62};
let FWVM=null,FWW_ERR=0;
setTimeout(async()=>{try{const blob=await inflateRawU8(b64(FWW_Z));const vm=new CFVM();const dv=new DataView(blob.buffer,blob.byteOffset,blob.byteLength);let o=0;
  while(o<blob.length){const a=dv.getUint32(o),n=dv.getUint32(o+4);vm.load(a,blob.subarray(o+8,o+8+n));o+=8+n}
  const SCR=0x61000000,FB=0x61001000,THIS=0x61002000;let heap=0x62000000;
  vm.w32(SCR,0x402069c4);vm.w32(SCR+4,128);vm.w32(SCR+8,64);vm.w32(SCR+12,2);vm.w32(SCR+16,FB);vm.w32(SCR+20,0);vm.w32(SCR+24,0);
  for(let i=0;i<0x400;i++)vm.w8(THIS+i,0);
  const mal=v=>{const sp=v.A[7]>>>0,ret=v.r32(sp),n=v.r32(sp+4);v.A[7]=(v.A[7]+4)|0;v.D[0]=heap;heap+=((Math.max(n,4)+16+15)&~15);v.pc=ret};
  const fre=v=>{const sp=v.A[7]>>>0,ret=v.r32(sp);v.A[7]=(v.A[7]+4)|0;v.pc=ret};
  for(const a of [0x40120544,0x4012054a,0x401202c8])vm.hooks.set(a,mal);for(const a of [0x40120550,0x40120556,0x401204ce])vm.hooks.set(a,fre);
  vm.render=(name,args)=>{const fb=vm.pg(FB);fb.fill(0,0,1024);vm.A[7]=0x70080000;heap=0x62000000;vm.call(FWW_F[name],[THIS,SCR,...args.map(x=>x|0)]);return fb.slice(0,1024)};
  FWVM=vm}catch(e){console.warn("Firmware-Grafiken",e)}},0);
/* Bildpunkt (x, y von oben) im 128x64-Bild der Firmware: Spalten zu je 2 Wörtern, Bit 31 = unterste Zeile eines Worts */
const fwwPix=(fb,x,y)=>{const yy=63-y,t=yy&31;return (fb[(x*2+(yy>>5))*4+(t>>3)]>>(7-(t&7)))&1};
const fwR=x=>Math.max(0,Math.min(32767,Math.round((+x||0)*256)));
const fwI=(x,hi)=>Math.max(0,Math.min(hi,Math.floor(+x||0)));
/* Gruppen: Schlüssel/IDs der Zellen, Zeichenfunktion, Gerätezeile (0 oben, 1 unten), Mitte der Grafik am Gerät (x) */
function fwChainGroups(id){
  const G=[];
  if(id==="p5"){
    G.push({keys:["atk","dec_f","sus_f","rel_f"],row:0,cx:72,f:()=>["adsr",[0,0,fwR(V.del_f),fwR(V.atk),fwR(V.dec_f),fwR(V.sus_f),fwR(V.rel_f)]]});
    const ft=V.ftype|0,fr=()=>fwR(V.freq),rs=()=>fwR(V.reso);
    if(ft===0)G.push({keys:["freq","reso"],row:1,cx:46,f:()=>["fmm",[0,1,fr(),rs(),fwI(V.type,127)]]});
    if(ft===1)G.push({keys:["freq","reso"],row:1,cx:46,f:()=>["flp",[0,1,fr(),rs(),0]]});
    if(ft===2)G.push({keys:["freq","type"],row:1,cx:46,f:()=>["flp",[0,1,fr(),fwR(V.type),((fwI(V.reso,127)/31)|0)+2]]});
    if(ft===3||ft===5)G.push({keys:["freq","reso","type"],row:1,cx:59,f:()=>["fcomb",[0,1,fr(),rs(),fwI(V.type,127),ft===3?-1:1]]});
    if(ft===4)G.push({keys:["freq","reso"],row:1,cx:46,f:()=>{const t=fwI(V.type,2);return ["flp",[0,1,fr(),rs(),t>1?-1:t]]}});
  }
  if(id==="p6")G.push({keys:["base","wdth"],row:1,cx:46,f:()=>["bw",[0,1,fwR(V.base),fwR(V.wdth)]]});
  if(id==="p7"){
    if(+V.amode===1)G.push({keys:["aatk","adec","asus","arel"],row:0,cx:72,f:()=>["adsr",[0,0,-1,fwR(V.aatk),fwR(V.adec),fwR(V.asus),fwR(V.arel)]]});
    else G.push({keys:["aatk","ahold","adec"],row:0,cx:60,f:()=>["ahd",[0,0,fwR(V.aatk),fwR(V.ahold),fwR(V.adec),0]]});
  }
  const lm=/^p(8|9|10)$/.exec(id);
  if(lm){const n=+lm[1]-7,q=s=>V["l"+n+s];
    G.push({keys:["l"+n+"wave","l"+n+"sph"],row:1,cx:46,f:()=>["lfo",[0,1,fwI(q("wave"),6),fwI(q("sph"),127),fwI(q("mode"),4),fwI((+q("spd")||0)+64,127),fwI(Math.floor((+q("dep")||0)/2)+64,127)]]})}
  if(id==="p2"){G.push({keys:["deca","enda"],row:0,cx:72,f:()=>["env",[47,34,fwR(V.deca),fwR(V.enda),0,-1,0]]});
    G.push({keys:["decb","endb"],row:1,cx:72,f:()=>["env",[47,7,fwR(V.decb),fwR(V.endb),0,-1,0]]})}
  if(id==="p4")G.push({keys:["nbase","nwdth"],row:1,cx:46,f:()=>["bw",[0,1,fwR(V.nbase),fwR(V.nwdth)]]});
  return G;
}
/* FILTER-Seite 1: Reihenfolge der unteren Reihe je Filtertyp wie am Gerät (EQ: FREQ GAIN Q; Lowpass 4 ohne TYPE) */
function fwFilterKnobs(L){const ft=V.ftype|0;if(ft===1)return [...L.slice(0,6),null,L[7]];if(ft===2)return [...L.slice(0,5),"type","reso",L[7]];return L}
function fwWaveGroups(id){
  if(id==="w3")return [{keys:[48,49,50],row:0,cx:60,f:()=>["ahd",[0,0,wv16(48),wv16(49),wv16(50),0]]},{keys:[52,53],row:1,cx:46,f:()=>["bw",[0,1,wv16(52),wv16(53)]]}];
  if(id==="s1")return [{keys:[34,37],row:0,cx:98,f:()=>["detmix",[2,0,wv16(34)>>8,wv16(37)>>8]]}];
  if(id==="w1")return [{keys:[34],row:0,c0:1,f:()=>["wav",[1,0,wv16(34),wv16(35),0]]},{keys:[40],row:1,c0:1,f:()=>["wav",[1,1,wv16(40),wv16(41),0]]}];
  return [];
}
function fwToneGroups(id){
  if(id==="t2")return [{keys:[114,116,118],row:0,cx:74,f:()=>["env",[46,34,r16(116),r16(118),r16(130),r16(114),r16(132)===0?1:0]]},
                       {keys:[122,124,126],row:1,cx:74,f:()=>["env",[46,7,r16(124),r16(126),r16(136),r16(122),r16(138)===0?1:0]]}];
  return [];
}
/* Seite mit Gruppen aufbauen: L = Liste (Schlüssel/ID oder null), key(e) = Schlüssel eines Eintrags, mk(e) = Einzelzelle */
function fwBuild(g,L,G,key,mk){
  for(let j=0;j<L.length;j++){
    const e=L[j];if(!e){g.append(emptyCell());continue}
    const sp=G.find(s=>s.keys.length>0&&s.keys.every((k,i)=>L[j+i]&&key(L[j+i])===k));
    if(!sp){g.append(mk(e));continue}
    if(sp.keys.length===1){const el=mk(e),c=cells[cells.length-1];c.fw=sp;c.fwX=19+26*sp.c0;c._gk=null;g.append(el);continue}
    const parts=[];for(let i=0;i<sp.keys.length;i++){const el=mk(L[j+i]);parts.push([el,cells.pop()])}
    g.append(fwGroupCell(parts,sp));j+=sp.keys.length-1;
  }
}
function fwGroupCell(parts,sp){
  const k=parts.length,el=document.createElement("div");el.className="cell grp";el.style.gridColumn="span "+k;
  const W=26*k+3*(k-1),cv=document.createElement("canvas");cv.className="oled";cv.style.aspectRatio=W+"/20";const ctx=mkCtx(cv,W,16);
  const pair=document.createElement("div");pair.className="pair";pair.style.gridTemplateColumns="repeat("+k+",minmax(0,1fr))";
  for(const [e] of parts){const c=e.querySelector("canvas.oled");if(c)c.remove();const d=document.createElement("div");d.append(...e.childNodes);pair.append(d)}
  el.append(cv,pair);
  cells.push({el,cv,ctx,k:null,viz:null,group:null,fw:sp,fwX:Math.max(0,Math.min(128-W,Math.round(sp.cx-W/2))),parts,upd:()=>{for(const [,c] of parts)if(c&&c.upd)c.upd()}});
  return el;
}
function fwGroupDraw(c){
  if(!FWVM)return;
  let a=null;try{a=c.fw.f()}catch(e){}
  const key=a?a[0]+":"+a[1].join(","):"-";if(c._gk===key)return;
  const q=c.ctx.c,W=q.canvas.width,H=q.canvas.height;
  q.setTransform(1,0,0,1,0,0);q.fillStyle=GLY_OFF;q.fillRect(0,0,W,H);c._gk=key;if(!a)return;
  let fb;try{fb=FWVM.render(a[0],a[1])}catch(e){if(FWW_ERR++<3)console.warn("Firmware-Grafik",a,e);return}
  const y0=c.fw.row?38:11;q.fillStyle=GLY_ON;
  for(let y=0;y<H;y++)for(let x=0;x<W;x++){const X=c.fwX+x;if(X>=0&&X<128&&fwwPix(fb,X,y0+y))q.fillRect(x,y,1,1)}
}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',WID_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
# Zeichnen: Gruppen zuerst
rep('function drawCell(c){\n  const ctx=c.ctx;\n  if(glyDraw(c))return;','function drawCell(c){\n  const ctx=c.ctx;\n  if(c.fw){fwGroupDraw(c);return}\n  if(glyDraw(c))return;')
# Ziehen auf der Grafik: Spalte unter dem Zeiger wählt den Parameter
rep('r=rs.length>1&&(e.clientX-rc.left)>rc.width/2?rs[1]:rs[0];','r=rs[Math.max(0,Math.min(rs.length-1,Math.floor((e.clientX-rc.left)/rc.width*rs.length)))];')
# Seitenaufbau mit Gruppen
rep('''    {const L=withGaps(id,(WAVE_PAGES[id]||SWARM_PAGES[id])[1]);for(let j=0;j<L.length;j++){if(!L[j]){g.append(emptyCell());continue}const [l,i,k]=L[j];if(i===52&&L[j+1]&&L[j+1][1]===53){g.append(waveBWCell(L[j],L[j+1]));j++}else g.append(waveCell(l,i,k))}}''',
    '''    fwBuild(g,withGaps(id,(WAVE_PAGES[id]||SWARM_PAGES[id])[1]),fwWaveGroups(id),e=>e[1],e=>waveCell(...e));''')
rep('''    for(const e of withGaps(id,TONE_PAGES[id][1]))g.append(e?toneCell(...e):emptyCell());''',
    '''    fwBuild(g,withGaps(id,TONE_PAGES[id][1]),fwToneGroups(id),e=>e[1],e=>toneCell(...e));''')
rep('''  const lv=HIER[id],used=new Set();
  for(const k of (id==="p7"?ampKnobs():lv.knobs)){''','''  const lv=HIER[id],used=new Set();
  {const L=(id==="p7"?ampKnobs():id==="p5"?fwFilterKnobs(lv.knobs):lv.knobs).map(k=>k&&P[k]?k:null);fwBuild(g,L,fwChainGroups(id),k=>k,k=>makeCell(k,null));for(const b of document.querySelectorAll(".tabs button")) b.classList.toggle("cur",b.dataset.id===id);return}
  for(const k of (id==="p7"?ampKnobs():lv.knobs)){''')
# Kammfilter: Beschriftung wie am Gerät
rep('s.textContent=eq?(kk==="type"?"GAIN":"Q"):q.name;','const cmb=V.ftype===3||V.ftype===5;s.textContent=eq?(kk==="type"?"GAIN":"Q"):cmb&&(kk==="reso"||kk==="type")?(kk==="reso"?"FDBK":"LPF"):q.name;')
