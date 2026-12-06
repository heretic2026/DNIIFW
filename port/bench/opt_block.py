# ================= 01.12.2026: Optimierung – FM-DRUM-Kette nicht doppelt einbetten =================
# Die Kette dn2r.wasm stand zweimal in der Seite: roh als WASM_B64 (FM DRUM, 778 KB Base64) und komprimiert als DN2F_Z (Tonmaschinen).
# FM DRUM entpackt jetzt DN2F_Z (DecompressionStream "deflate-raw", das die Tonmaschinen ohnehin brauchen).
_i=s.index('const WASM_B64="')+len('const WASM_B64="');_j=s.index('"',_i);s=s[:_i]+s[_j:]
rep('X=(await WebAssembly.instantiate(b64(WASM_B64),imp))',
    'X=(await WebAssembly.instantiate(new Uint8Array(await new Response(new Blob([b64(DN2F_Z)]).stream().pipeThrough(new DecompressionStream("deflate-raw"))).arrayBuffer()),imp))')
# Schmale Fenster (Telefon): kleine Wertanzeige ausblenden (Wert steht im Grafikfeld bzw. im Zahlenfeld), nichts über die Zelle hinaus
rep('</style>','''.cell{min-width:0;overflow:hidden}
@media (max-width:640px){.cell .nm{font-size:14px!important;gap:4px}.cell .nm b{display:none}}
</style>''')
# Abgeschnittene Samples: Kette dn2t (Ausgangspegel 0,1 statt 0,4, ../../chain/patch_head.js); x4 ausgleichen, Soft-Limiter erst nach der Lautstärke
_i=s.index('DN2F_Z="')+len('DN2F_Z="');_j=s.index('"',_i);s=s[:_i]+zc('dn2u.wasm')+s[_j:]
rep('L[b+i]=o[2*i]/32768*vg;R[b+i]=o[2*i+1]/32768*vg;scopeBuf[scopeW]=o[2*i]/32768;',
    'L[b+i]=dLim(o[2*i]/8192*vg);R[b+i]=dLim(o[2*i+1]/8192*vg);scopeBuf[scopeW]=o[2*i]/8192;')
rep('const inflateRawU8=','const dLim=x=>{const a=x<0?-x:x;if(a<=0.8)return x;const y=0.8+0.2*Math.tanh((a-0.8)*5);return x<0?-y:y};   /* Soft-Limiter der Kette, nach der Lautstärke */\nconst inflateRawU8=')
# FM-DRUM-Anschlagskurve (VEL TO VOL): Die Tabelle kam bisher aus dem Speicherabbild der alten FM-TONE-Engine (A.img), das seit dem
# Umbau auf eigene Module fehlt -> VCT blieb leer und FM DRUM spielte immer linear. Jetzt aus den eingebetteten Kurven (Synth.VCT_B64).
rep('toneAssets().then(a=>{VCT=new Float32Array(a.img.slice(0x1ba6c8,0x1ba6c8+2560).buffer)}).catch(()=>{});',
    '{const m=/static VCT_B64 = \'([^\']+)\'/.exec($("#synthsrc").textContent);if(m){const s=atob(m[1]),u=new Uint8Array(s.length);for(let i=0;i<s.length;i++)u[i]=s.charCodeAt(i);VCT=new Float32Array(u.buffer)}}')
# Knick nach 32 Samples beim Notenstart (z. B. 909BD1, gegen Hardware-Aufnahme): Kette dn2u (../../chain/patch_rst.js) setzt Filter-
# und Stimmenzustand sofort beim Note-On zurück statt einen 32er-Unterblock später, wenn die Klangerzeugung schon läuft.
# Umschalter (wenige Stufen, z. B. RSET, MODE AHD/ADSR, SR.RT, OD.RT, TYPE LP/HP) per Klick auf die Grafik weiterschalten;
# Ziehen funktioniert weiter wie bisher.
rep('''D={r,y:e.clientY,v:+r.value,sh:e.shiftKey};''','''D={r,y:e.clientY,x:e.clientX,v:+r.value,sh:e.shiftKey,mv:0};''')
rep('''document.addEventListener("pointermove",e=>{if(!D)return;''','''document.addEventListener("pointermove",e=>{if(!D)return;if(Math.abs(e.clientY-D.y)+Math.abs(e.clientX-D.x)>3)D.mv=1;''')
rep('''  const end=()=>{D=null};document.addEventListener("pointerup",end);''','''  const end=e=>{if(D&&!D.mv&&e&&e.type==="pointerup"){const r=D.r,lo=+r.min,hi=+r.max,st=+r.step||1;
      if(st>=1&&hi-lo>=1&&hi-lo<=4){const v=+r.value>=hi?lo:+r.value+1;r.value=v;r.dispatchEvent(new Event("input"))}}D=null};document.addEventListener("pointerup",end);''')
# CPU-Last immer sichtbar (FM DRUM läuft jetzt ebenfalls über die Synth-Engine im AudioWorklet, siehe drumsyn_block.py)
rep('#loadl{display:none}\nbody.tone #loadl{display:inline}\n','')
rep('$("#vcl").style.display=SYNM()?"":"none";','$("#vcl").style.display="";')
