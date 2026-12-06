# ================= 01.12.2026: Felder ohne Firmware-Symbol zeigen den Wert groß statt des Balkens; Tiefen/AMNT als Drehregler =================
rep('''  if(glyDraw(c))return;
  c._gk=null;ctx.c.setTransform(1,0,0,1,0,0);''','''  if(glyDraw(c)){if(c.bigEl)c.bigEl.style.display="none";return}
  if(bigDraw(c))return;
  c._gk=null;ctx.c.setTransform(1,0,0,1,0,0);''')
rep('</style>','''.bigv{position:absolute;display:flex;align-items:center;justify-content:center;font-family:"DN2Val",monospace!important;color:#ffd9a0;pointer-events:none;white-space:nowrap;overflow:hidden;line-height:1;box-sizing:border-box;padding:0 4%}
</style>''')
BIG_JS=r'''
/* Wert groß ins Grafikfeld (statt des wachsenden Balkens): DEST, PLAY, TYPE, FLTR, OCT … – Text wie in der Wertanzeige der Zelle */
function bigDraw(c){
  if(!(c.draw||!(c.viz&&KINDS[c.viz])))return false;
  const b=c.el&&c.el.querySelector(".nm b");if(!b||!c.cv)return false;
  const q=c.ctx.c;q.setTransform(1,0,0,1,0,0);q.fillStyle=GLY_OFF;q.fillRect(0,0,q.canvas.width,q.canvas.height);c._gk=null;
  let o=c.bigEl;if(!o){o=document.createElement("div");o.className="bigv";c.el.style.position="relative";c.cv.after(o);c.bigEl=o}
  o.style.display="flex";
  const t=b.textContent,cv=c.cv,w=cv.offsetWidth,h=cv.offsetHeight;
  if(o._l!==cv.offsetLeft||o._tp!==cv.offsetTop){o._l=cv.offsetLeft;o._tp=cv.offsetTop;o.style.left=o._l+"px";o.style.top=o._tp+"px"}
  if(o._t!==t||o._w!==w||o._h!==h){o._t=t;o._w=w;o._h=h;o.style.width=w+"px";o.style.height=h+"px";o.textContent=t;
    let fs=Math.round(h*0.36);o.style.fontSize=fs+"px";while(fs>9&&o.scrollWidth>o.clientWidth){fs=Math.floor(fs*0.92);o.style.fontSize=fs+"px"}}
  return true;
}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',BIG_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
# Velocity Mod / Key Tracking: DEPTH als bipolarer Drehregler (Symbol DEP der LFOs, Rohwert Tiefe*128+16384); Portamento AMNT als Regler (Symbol PTIM, 0..100 -> 0..127)
rep('gl:c.lab==="PORT"?','gl:/^DEPTH/.test(c.lab)?()=>["53",Math.round(Math.max(-128,Math.min(127.99,+c.get()||0))*128+16384)]:c.lab==="AMNT"?()=>["22",Math.round(Math.max(0,Math.min(100,+c.get()||0))*1.27)<<8]:c.lab==="PORT"?')
