# ================= 01.12.2026: Notch (Filtertyp 6 der Kette, eigenes Design aus dem Move-Projekt) in der Oberfläche =================
# Kette: FREQ = Lage der Kerbe 20 Hz..20 kHz exponentiell, TYPE-Platz = Q (0,5..20), RESO = Pole unter die Kerbe (Anhebung darunter bis +12 dB).
# Gemeinsame Grafik über FREQ+RESO im Stil der Firmware-Filterkurven (Rahmen, 0-dB-Linie wie Multimode); Kurve aus dem Analogmodell
# H(s) = (s²+w0²)/(s²+s·wp/Q+wp²), wp = w0·2^(-RESO/127) – gegen Rauschmessungen der Kette geprüft (Lage, Breite, Anhebung).
rep('<option value="5">Comb+</option></select>','<option value="5">Comb+</option><option value="6">Notch</option></select>')
rep('{const q=PARAMS.find(p=>p.key==="phc");if(q)q.max=91}','{const q=PARAMS.find(p=>p.key==="phc");if(q)q.max=91;const t=PARAMS.find(p=>p.key==="ftype");if(t&&t.options)t.options=t.options.map(o=>/^Legacy/.test(o)?"Legacy (approx.)":o)}')
rep('s.textContent=eq?','s.textContent=(V.ftype===6&&kk==="type")?"Q":eq?')
rep('    if(ft===4)G.push({keys:["freq","reso"]','    if(ft===6)G.push({keys:["freq","reso"],row:1,cx:46,f:()=>["notch",[Math.round((+V.freq||0)*64),Math.round((+V.reso||0)*64),Math.round((+V.type||0)*64)]]});\n    if(ft===4)G.push({keys:["freq","reso"]')
rep('let fb;try{fb=FWVM.render(a[0],a[1])}','if(a[0]==="notch"){const px=notchPix(a[1]);q.fillStyle=GLY_ON;for(let y=0;y<H;y++)for(let x=0;x<W;x++)if(px[y*55+x])q.fillRect(x,y,1,1);return}\n  let fb;try{fb=FWVM.render(a[0],a[1])}')
NOTCH_JS=r'''
/* Notch-Grafik 55x16 (Raster wie die Firmware-Filterkurven: Rahmen x 2..52, 0 dB in Zeile 10, FREQ 0..127 über x 3..51) */
function notchPix([F64,R64,Q64]){
  const W=55,H=16,px=new Uint8Array(W*H),set=(x,y)=>{if(x>=0&&x<W&&y>=0&&y<H)px[y*W+x]=1};
  for(let x=3;x<=51;x++)set(x,2);for(let y=3;y<H;y++){set(2,y);set(52,y)}
  const F=F64/64,R=R64/64,Q=0.5*Math.pow(40,Math.min(127,Q64/64)/127),w0=Math.pow(1000,F/127),wp=w0*Math.pow(2,-R/127);
  const yOf=x=>{const w=Math.pow(1000,(x-3)/48),re=wp*wp-w*w,im=w*wp/Q,n=Math.abs(w0*w0-w*w),db=20*Math.log10(Math.max(1e-9,n/Math.hypot(re,im)));return Math.max(3,Math.min(H-1,Math.round(10-db*0.4)))};
  const xn=3+F/127*48;let prev=null;
  for(let x=3;x<=51;x++){let y=yOf(x);if(Math.abs(x-xn)<0.5)y=H-1;
    if(prev!==null){const a=Math.min(prev,y),b=Math.max(prev,y);for(let yy=a+1;yy<b;yy++)set(y>prev?x:x-1,yy)}
    set(x,y);prev=y}
  return px}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',NOTCH_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
rep('{freq:"24",reso:"25"}]','{freq:"24",reso:"25",type:"22"}]')   # Notch: Q als Drehregler (PTIM-Symbol)
