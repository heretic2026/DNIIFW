# ================= Original-Symbole der Firmware (OS 1.12) in den Parameterzellen =================
# gly.json: von ../gly/gly_build.py erzeugt (Glyph-Funktionen der Firmware im Emulator ausgeführt, 21x19 Pixel je Symbol)
import zlib as _z,base64 as _b,json as _j
_g=open('/home/claude/w/port/gly/gly.json','rb').read();_c=_z.compressobj(9,_z.DEFLATED,-15)
_gz=_b.b64encode(_c.compress(_g)+_c.flush()).decode()
_mt={0:{},1:{},2:{},3:{}}
for _l in open('/home/claude/w/port/gly/ptab.txt').read().splitlines()[1:]:
    _p=_l.split()
    if _p[2] in ('0','1','2','3') and _p[3]!='-': _mt[int(_p[2])][int(_p[3],16)]='%x'%int(_p[0],16)
rep('const PTAB=[','const GLY_Z="'+_gz+'";\nconst GLY_MT='+_j.dumps(_mt,separators=(',',':'))+';\nconst PTAB=[')
# Zellen 32x19 (Symbol 21x19 wie am Gerät; alte Zeichnungen um 2 Pixel nach unten versetzt)
rep('aspect-ratio:32/15}','aspect-ratio:32/19}')
rep('.cell.wide canvas.oled{aspect-ratio:64/15}','.cell.wide canvas.oled{aspect-ratio:64/19}')
rep('function mkCtx(cv,w,h){const c=cv.getContext("2d");cv.width=w;cv.height=h;',
    'function mkCtx(cv,w,h){const c=cv.getContext("2d");cv.width=w;cv.height=h+4;')
rep('''function drawCell(c){
  const ctx=c.ctx;ctx.c.fillStyle="#050506";ctx.c.fillRect(0,0,ctx.width,ctx.height);''',
'''function drawCell(c){
  const ctx=c.ctx;
  if(glyDraw(c))return;
  c._gk=null;ctx.c.setTransform(1,0,0,1,0,0);ctx.c.fillStyle="#050506";ctx.c.fillRect(0,0,ctx.c.canvas.width,ctx.c.canvas.height);ctx.c.setTransform(1,0,0,1,0,2);''')
# Zellen bekommen ihre Firmware-Zeile + Rohwert
rep('cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});\n  return el;\n}\nfunction showLevel(id){',
    'cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,gl:()=>[GLY_MT[0][off/2-22],r16(off)],draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});\n  return el;\n}\nfunction showLevel(id){')
rep('cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});\n  return el;\n}',
    'cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,gl:()=>[GLY_MT[CURM==="swarm"?3:1][id-8],wv16(id)],draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});\n  return el;\n}')
rep('upd();cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:q=>',
    'upd();cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,gl:c.lab==="PORT"?()=>["23",(63+(TS.port?1:0))<<8]:c.lab==="PTIM"?()=>["22",(TS.ptim|0)<<8]:null,draw:q=>')
GLY_JS=r'''
/* ---- Original-Symbole der Firmware: Bilder je Parameterzeile und Rohwert (aus den Glyph-Funktionen von OS 1.12) ---- */
let GLY=null;
const GLY_ALIAS={ef:"128",f3:"128"};   /* WAVETONE WAV1/WAV2: dasselbe Wellen-Symbol wie SWARMER MAIN (Handbuch S. 96 pixelgleich) */
setTimeout(async()=>{try{const t=new TextDecoder().decode(await inflateRawU8(b64(GLY_Z)));const g=JSON.parse(t);g.bits=b64(g.F);g.n=Math.ceil(g.w*g.h/8)*8;GLY=g}catch(e){console.warn("Symbole",e)}},0);
const glyBit=(f,i)=>(GLY.bits[(f*GLY.n+i)>>3]>>(7-((f*GLY.n+i)&7)))&1;
function glyFrames(row,v){                       /* -> Liste der Bild-Indizes (Ebenen) oder null */
  if(!GLY||!row)return null;v=Math.round(v);row=GLY_ALIAS[row]||row;
  if(GLY.RS&&(row==="111"||row==="115")){            /* FM DRUM RATIO: Hintergrund + Zahl mit Feinwert wie in der Firmware */
    if(!GLY.RSv){let p=0;GLY.RSv=GLY.RS.d.map(x=>p+=x);GLY.RSs=GLY.RS.s.split(",")}
    const T=GLY.RSv,x=Math.max(0,Math.min(32767,v));let lo=0,hi=T.length-1;while(lo<hi){const m=(lo+hi+1)>>1;if(T[m]<=x)lo=m;else hi=m-1}
    const f=[GLY.B[row]];f.txt=GLY.RSs[lo];return f}
  if(GLY.B[row]!==undefined){const T=GLY.T;let lo=0,hi=T.length-1,x=Math.max(0,Math.min(32767,v));while(lo<hi){const m=(lo+hi+1)>>1;if(T[m][0]<=x)lo=m;else hi=m-1}return [GLY.B[row],T[lo][1]]}
  const r=GLY.R[row];if(!r)return null;const i=Math.max(0,Math.min(r.i.length-1,v>>r.sh));return [r.i[i]];
}
/* Kette (FM DRUM, Filter, Amp, LFO, FX): Schlüssel -> [Zeile, Rohwert wie in der Firmware] */
const GLY_TRK={del_f:"2c",atk:"2d",dec_f:"2e",sus_f:"2f",rel_f:"30",env:"31",rset_f:"32",keyt:"33",base:"34",wdth:"35",bwrt:"3c",aatk:"3e",ahold:"3f",adec:"40",asus:"41",arel:"42",amode:"49",arset:"4a",br:"12d",srr:"12e",srrt:"12f",over:"130",odrt:"131",level:"48"};
const GLY_FLT=[{freq:"24",reso:"25",type:"26"},{freq:"27",reso:"28"},{freq:"29",type:"2a",reso:"2b"},{freq:"36",reso:"37",type:"38"},{freq:"39",reso:"3a",type:"3b"},{freq:"13e",reso:"13f",type:"140"},{freq:"24",reso:"25"}];
const GLY_LFO={spd:[["4b","55","5f"],1],mult:[["4c","56","60"],0],fade:[["4d","57","61"],1],wave:[["4f","59","63"],0],sph:[["51","5b","65"],0],mode:[["52","5c","66"],0],dep:[["53","5d","67"],2]};
function glyChain(k){
  const x=+V[k];if(!isFinite(x))return null;
  if(FMDI[k]!==undefined)return [GLY_MT[2][FMDI[k]-8],x*256];
  if(GLY_TRK[k])return [GLY_TRK[k],x*256];
  if(k==="freq"||k==="reso"||k==="type"){const m=GLY_FLT[V.ftype|0]||GLY_FLT[0];return m[k]?[m[k],x*256]:null}
  const m=/^l([123])([a-z]+)$/.exec(k);if(m&&GLY_LFO[m[2]]){const [rw,c]=GLY_LFO[m[2]];return [rw[+m[1]-1],c===1?x*256+16384:c===2?x*128+16384:x*256]}
  return null;
}
/* 3x5-Ziffern der Firmware (aus den Ratio-Symbolen gelesen) */
const GLY_DIG={0:"####.##.##.####",1:".#.##..#..#.###",2:"###..#####..###",3:"###..####..####",4:"#.##.####..#..#",5:"####..###..####",6:"####..####.####",7:"###..#..#..#..#",8:"####.#####.####",9:"####.####..####"};
const GLY_ON="#ffd9a0",GLY_OFF="#050506";
function glyDraw(c){
  if(!GLY)return false;
  let g=null;
  if(c.gl)g=c.gl();else if(c.k&&!(c.group&&c.group.keys.length>1))g=glyChain(c.k);
  if(!g)return false;const fr=glyFrames(g[0],g[1]);if(!fr)return false;
  const key=g[0]+":"+fr.join(",")+(fr.txt||"");if(c._gk===key)return true;c._gk=key;
  const q=c.ctx.c,W=q.canvas.width,H=q.canvas.height,ox=((W-GLY.w)>>1),oy=H-GLY.h;
  q.setTransform(1,0,0,1,0,0);q.fillStyle=GLY_OFF;q.fillRect(0,0,W,H);q.fillStyle=GLY_ON;
  for(let y=0;y<GLY.h;y++)for(let x=0;x<GLY.w;x++){const i=y*GLY.w+x;let on=0;for(const f of fr)on^=glyBit(f,i);if(on)q.fillRect(ox+x,oy+y,1,1)}
  if(fr.txt){const s=fr.txt;let w=-1;for(const ch of s)w+=ch==="."?2:4;let x=ox+((GLY.w-w)>>1);
    for(const ch of s){if(ch==="."){q.fillRect(x,oy+13,1,1);x+=2;continue}const p=GLY_DIG[ch];for(let y=0;y<5;y++)for(let dx=0;dx<3;dx++)if(p[y*3+dx]==="#")q.fillRect(x+dx,oy+9+y,1,1);x+=4}}
  return true;
}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',GLY_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
