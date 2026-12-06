let WREC=Uint8Array.from(DEF_WAVE_REC.match(/../g),x=>parseInt(x,16)),DEFWAVE={name:"WAVETONE Init",rec:Uint8Array.from(WREC),machine:1};
/* WAVETONE: Parameter-Id i -> Rohwert u16 bei Objekt-Byte 28+2i; Anzeige wie am Gerät */
const WENUM={tbl:["Prim.","Harm."],mod:["Off","Ring Mod","Ring Fix","Hard Sync"],rset:["Off","On","Random"],ntype:["Grain","Tuned","S&H"]};
const WSPEC={tun:{max:32767,c:16384,sc:256,dec:2},i120:{max:120*256,sc:256,dec:1},pct:{max:100*256,sc:256,dec:0,u:"%"},i127:{max:127*256+255,sc:256,dec:1},
  ofs:{max:25600,c:12800,sc:1280,dec:2,rnd:1},hold:{max:127*256,sc:256,dec:0,note:1}};
const WAVE_PAGES={w1:["WAVETONE 1",[["TUN1",33,"tun"],["WAV1",34,"i120"],["PD1",37,"pct"],["LEV1",38,"i127"],["TUN2",39,"tun"],["WAV2",40,"i120"],["PD2",43,"pct"],["LEV2",44,"i127"]]],
 w2:["WAVETONE 2",[["OFS1",36,"ofs"],["TBL1",35,"tbl"],["MOD",45,"mod"],["RSET",47,"rset"],["OFS2",42,"ofs"],["TBL2",41,"tbl"],["DRIF",46,"i127"]]],
 w3:["WAVETONE 3",[["N ATK",48,"i127"],["N HOLD",49,"hold"],["N DEC",50,"i127"],["N LEV",51,"i127"],["N BASE",52,"i127"],["N WDTH",53,"i127"],["N TYPE",54,"ntype"],["N CHAR",55,"i127"]]]};
const WAVE_DEST=[];for(const id in WAVE_PAGES)for(const [n,i] of WAVE_PAGES[id][1])WAVE_DEST.push([i,n]);WAVE_DEST.push([56,"MAST"],[57,"FINE"]);
/* SWARMER: eine Seite, Reihenfolge wie am Gerät; M.OCT gespeichert 0/1/2 = -2/-1/0 */
let SREC=Uint8Array.from(DEF_SWARM_REC.match(/../g),x=>parseInt(x,16)),DEFSWARM={name:"SWARMER Init",rec:Uint8Array.from(SREC),machine:3};
WENUM.moct=["-2","-1","0"];WSPEC.i120i={max:120*256,sc:256,dec:0};WSPEC.i127i={max:127*256+255,sc:256,dec:0};
const SWARM_PAGES={s1:["SWARMER 1",[["TUNE",33,"tun"],["SWRM",36,"i120i"],["DET",34,"i127i"],["MIX",37,"i127i"],["M.OCT",38,"moct"],["MAIN",35,"i120i"],["ANIM",39,"i127i"],["N.MOD",40,"i127i"]]]};
const SWARM_DEST=[];for(const id in SWARM_PAGES)for(const [n,i] of SWARM_PAGES[id][1])SWARM_DEST.push([i,n]);
const DESTL=()=>CURM==="swarm"?SWARM_DEST:CURM==="wave"?WAVE_DEST:TONE_DEST;
const CREC=()=>CURM==="swarm"?SREC:WREC;
const wv16=i=>{const R=CREC();return R[28+2*i]*256+R[29+2*i]};
function setWv(i,v){const R=CREC();v=Math.max(0,Math.min(32767,Math.round(v)));R[28+2*i]=v>>8;R[29+2*i]=v&255;toneChanged()}
function waveCell(label,id,kind){
  const el=document.createElement("div");el.className="cell";
  const cv=document.createElement("canvas");cv.className="oled";const ctx=mkCtx(cv,32,15);
  const h=document.createElement("div");h.className="nm";const sp=document.createElement("span");sp.textContent=label;const bb=document.createElement("b");h.append(sp,bb);
  const r=document.createElement("input");r.type="range";r.min=0;el.append(cv,h,r);
  let upd,frac;
  if(WENUM[kind]){const O=WENUM[kind];r.max=O.length-1;r.step=1;
    upd=()=>{const k=Math.min(O.length-1,wv16(id)>>8);r.value=k;bb.textContent=O[k]};
    r.oninput=()=>{setWv(id,(+r.value)<<8);upd()};frac=()=>Math.min(1,(wv16(id)>>8)/Math.max(1,O.length-1));
  }else{const S=WSPEC[kind];r.max=S.max;r.step=1;
    const fmt=v=>{if(S.note&&v>=127*256)return"NOTE";const x=(S.c!==undefined?(v-S.c):v)/S.sc,p=Math.pow(10,S.dec);return((S.rnd?Math.round(x*p):Math.trunc(x*p))/p).toFixed(S.dec)+(S.u||"")};
    const fine=S.dec>=2?Math.max(1,S.sc/100):S.dec?Math.max(1,S.sc/10):S.sc;
    const n=numIn(fmt(wv16(id)),"Wert eingeben, Enter; Pfeil hoch/runter = fein, mit Umschalt = 1 ganzer Schritt",(d,big)=>{setWv(id,wv16(id)+d*(big?S.sc:fine));upd()});
    const row=document.createElement("div");row.className="nums";row.append(n);el.append(row);
    upd=()=>{const v=Math.min(S.max,wv16(id));r.value=v;bb.textContent=fmt(v);if(document.activeElement!==n)n.value=fmt(v)};
    r.oninput=()=>{setWv(id,+r.value);upd()};
    n.onchange=()=>{const t=String(n.value).trim();if(S.note&&/^n/i.test(t)){setWv(id,127*256);upd();return}const x=parseFloat(t.replace(",","."));if(isFinite(x))setWv(id,Math.min(S.max,x*S.sc+(S.c||0)));upd()};
    frac=()=>Math.min(1,wv16(id)/S.max);
  }
  upd();
  cells.push({el,cv,ctx,k:null,viz:null,group:null,upd,draw:c=>{const f=frac();for(let x=0;x<c.width;x+=2)c.fillRect(x,c.height-2,1,1,1);c.fillRect(0,5,Math.max(1,Math.round(f*(c.width-1))+1),4,1)}});
  return el;
}
