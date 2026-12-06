# ================= 01.12.2026: Module-Seite je Maschine; TABLE-Symbol; FM DRUM OP.C/OP.AB mit PRIM; SWARMER PD =================
# TABLE (harm/prim) wirkt nur auf FM DRUM. Bei FM TONE und WAVETONE entfällt das Feld, bei SWARMER steht dort PD (Phasenverzerrung,
# Erweiterung von sw.wasm, Preset-Id 41 = Record-Wort 109, 0..100 %, 50 % = aus; beim Laden eines Presets immer 50 %).
rep('.map(k=>k&&P[k]?k:null);fwBuild(g,L,fwChainGroups(id),k=>k,k=>makeCell(k,null))',
    '.map(k=>k&&P[k]?k:null).map(k=>k==="tbl"&&CURM!=="drum"?(CURM==="swarm"?"#swpd":null):k);fwBuild(g,L,fwChainGroups(id),k=>k,k=>k==="#swpd"?swPdCell():makeCell(k,null))')
# TABLE: Symbol von WAVETONE TBL (Rohwert 0 = PRIM, 256 = HARM)
rep('function glyChain(k){\n  const x=+V[k];if(!isFinite(x))return null;','function glyChain(k){\n  const x=+V[k];if(!isFinite(x))return null;\n  if(k==="tbl")return [GLY_MT[1][27],x?0:256];')
# FM DRUM Seite 1: bei TABLE = PRIM zeichnet das WAVETONE-Wellensymbol der Firmware (PRIM: Sinus -> Dreieck -> Säge -> Puls über WAV 0..120)
rep('function fwChainGroups(id){\n  const G=[];','''function fwChainGroups(id){
  const G=[];
  if(id==="root"&&CURM==="drum"&&+V.tbl===1)for(const k of ["opc","opab"])G.push({keys:[k],row:0,c0:1,f:()=>["wav",[1,0,Math.round(Math.max(0,Math.min(127,+V[k]||0))/127*120*256),0,0]]});''')
rep('const SWARM_DEST=[];for(const id in SWARM_PAGES)for(const [n,i] of SWARM_PAGES[id][1])SWARM_DEST.push([i,n]);',
    'const SWARM_DEST=[];for(const id in SWARM_PAGES)for(const [n,i] of SWARM_PAGES[id][1])SWARM_DEST.push([i,n]);SWARM_DEST.push([41,"PD"]);')
rep('WENUM.moct=["-2","-1","0"];','swPdDef(SREC);swPdDef(DEFSWARM.rec);WENUM.moct=["-2","-1","0"];')
rep('if(p.machine===3){SREC=Uint8Array.from(p.rec);','if(p.machine===3){SREC=Uint8Array.from(p.rec);swPdDef(SREC);')
MOD_JS=r'''
/* SWARMER PD: Preset-Id 41 (sonst unbenutzt; in Presets stehen dort Reste) */
function swPdDef(R){R[28+82]=50;R[29+82]=0}
function swPdCell(){const el=waveCell("PD",41,"pct"),c=cells[cells.length-1];c.gl=()=>[GLY_MT[1][29],wv16(41)];
  const b=el.querySelector(".nm b");if(b&&c.upd){const u=c.upd;c.upd=()=>{u();b.textContent=fwRowText(GLY_MT[1][29],wv16(41))??b.textContent}}
  if(c.upd)c.upd();return el}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',MOD_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
