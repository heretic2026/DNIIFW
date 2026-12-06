# ================= Oberfläche: Englisch, Pixelschriften aus der Firmware, 4 Spalten wie am Gerät (mit leeren Plätzen) =================
import base64 as _b3
_ff=lambda n:_b3.b64encode(open('/home/claude/w/port/font/%s.ttf'%n,'rb').read()).decode()
# ---- Schriften (aus OS 1.12: 7x9 Kopfzeilen, 6x10 Parameternamen, 4x6 Text) ----
rep('</style>','''@font-face{font-family:"DN2Head";src:url(data:font/ttf;base64,'''+_ff('DN2Head')+''') format("truetype")}
@font-face{font-family:"DN2Lab";src:url(data:font/ttf;base64,'''+_ff('DN2Lab')+''') format("truetype")}
@font-face{font-family:"DN2LabN";src:url(data:font/ttf;base64,'''+_ff('DN2LabN')+''') format("truetype")}
@font-face{font-family:"DN2Val";src:url(data:font/ttf;base64,'''+_ff('DN2Val')+''') format("truetype")}
/* Schriften wie am Gerät: Kopf/Bedienung 4x6, Parameternamen 4x5 (FM-Tone-Seiten 3x5), Zahlen 3x6; Erklärtexte generisch */
body,button,input,select,option,label,textarea{font-family:"DN2Head",monospace!important;font-size:18px;line-height:1.35;-webkit-font-smoothing:none;-moz-osx-font-smoothing:unset;font-smooth:never}
h1{font-family:"DN2Head",monospace!important;font-size:24px!important;font-weight:normal!important;line-height:1.3!important;margin:0 0 8px!important}
.machines button,.tabs button{font-family:"DN2Head",monospace!important;font-size:18px!important;font-weight:normal!important;letter-spacing:0!important}
.cell .nm{font-family:"DN2Lab",monospace!important;font-size:20px!important;letter-spacing:0!important;line-height:1.25}
#grid.fmt .cell .nm span{font-family:"DN2LabN",monospace!important}
.cell .nm b,label b,input.num,#load{font-family:"DN2Val",monospace!important;font-size:18px!important;font-weight:normal!important;font-variant-numeric:normal!important}
input.num{padding:3px 6px!important}
.nums i,.keys div{font-family:"DN2Lab",monospace!important;font-size:10px!important}
#grid{grid-template-columns:repeat(4,minmax(0,1fr))!important}
.cell.empty{background:transparent;border:1px dashed var(--line);min-height:60px}
select{background:#2a2a30;color:var(--fg);border:1px solid var(--line);border-radius:6px;padding:2px 4px}
#notes{margin-top:18px;border-top:1px solid var(--line);padding-top:10px}
#notes,#notes *,#pmsg{font-family:system-ui,-apple-system,"Segoe UI",Roboto,Helvetica,Arial,sans-serif!important;font-size:14px!important;line-height:1.5!important;color:var(--mut)}
#notes p,#notes div{margin:4px 0}
</style>''')
rep('<html lang="de">','<html lang="en">')
# ---- Seiten wie am Gerät: Reihenfolge und leere Plätze (Handbuch S. 89–105) ----
rep(' t3:["FM TONE 3",[["PHRT",110],["A DEL",130],["A TRG",132],["A RST",134],["B DEL",136],["B TRG",138],["B RST",140]]',
    ' t3:["FM TONE 3",[["ADEL",130],["ATRG",132],["ARST",134],["PHRT",110],["BDEL",136],["BTRG",138],["BRST",140]]')
rep('["KTRK A",168],["KTRK B1",170],["KTRK B2",172]','["KSA",168],["KSB1",170],["KSB2",172]')
rep('w3:["WAVETONE 3",[["N ATK",48,"i127"],["N HOLD",49,"hold"],["N DEC",50,"i127"],["N LEV",51,"i127"],["N BASE",52,"i127"],["N WDTH",53,"i127"],["N TYPE",54,"ntype"],["N CHAR",55,"i127"]]]',
    'w3:["WAVETONE 3",[["ATK",48,"i127"],["HOLD",49,"hold"],["DEC",50,"i127"],["NLEV",51,"i127"],["BASE",52,"i127"],["WDTH",53,"i127"],["TYPE",54,"ntype"],["CHAR",55,"i127"]]]')
UI_JS=r'''
/* ---- 4 Spalten wie am Gerät; leere Plätze an denselben Stellen ---- */
const PAGE_GAPS={t3:[7],t4:[4],w2:[6]};
function emptyCell(){const d=document.createElement("div");d.className="cell empty";return d}
function withGaps(id,L){const g=PAGE_GAPS[id]||[],o=[];let j=0;for(let s=0;j<L.length||g.includes(s);s++){if(g.includes(s))o.push(null);else o.push(L[j++]);if(s>16)break}return o}
function ampKnobs(){return +V.amode===1?["aatk","adec","asus","arel","arset","amode",null,"level"]:["aatk","ahold","adec",null,"arset","amode",null,"level"]}
'''
rep('let TREC=Uint8Array.from(DEF_TONE_REC',UI_JS+'let TREC=Uint8Array.from(DEF_TONE_REC')
rep('for(const [l,o,p] of TONE_PAGES[id][1])g.append(toneCell(l,o,p));','for(const e of withGaps(id,TONE_PAGES[id][1]))g.append(e?toneCell(...e):emptyCell());')
rep('{const L=(WAVE_PAGES[id]||SWARM_PAGES[id])[1];for(let j=0;j<L.length;j++){const [l,i,k]=L[j];if(i===52&&L[j+1]&&L[j+1][1]===53){g.append(waveBWCell(L[j],L[j+1]));j++}else g.append(waveCell(l,i,k))}}',
    '{const L=withGaps(id,(WAVE_PAGES[id]||SWARM_PAGES[id])[1]);for(let j=0;j<L.length;j++){if(!L[j]){g.append(emptyCell());continue}const [l,i,k]=L[j];if(i===52&&L[j+1]&&L[j+1][1]===53){g.append(waveBWCell(L[j],L[j+1]));j++}else g.append(waveCell(l,i,k))}}')
rep('''  const lv=HIER[id],used=new Set();
  for(const k of lv.knobs){
    if(!k||used.has(k)||!P[k]) continue;''','''  const lv=HIER[id],used=new Set();
  for(const k of (id==="p7"?ampKnobs():lv.knobs)){
    if(k&&used.has(k)) continue;
    if(!k||!P[k]){g.append(emptyCell());continue}''')
rep('r.oninput=()=>{V[k]=+r.value;setP(k,V[k]);on()};','r.oninput=()=>{V[k]=+r.value;setP(k,V[k]);on();if(k==="amode"&&cur==="p7")setTimeout(()=>showLevel("p7"),0)};')
# Modulationsseiten: oben die vier Ziele, unten die vier Tiefen
rep('function modCells(A){const L=destList(0),r=[];for(let i=0;i<4;i++){r.push({lab:"ZIEL"+(i+1),opt:L.map(e=>e.lab),get:()=>Math.max(0,L.findIndex(e=>e.id===A[i].id)),set:v=>{A[i].id=L[v].id}});r.push({lab:"TIEFE"+(i+1),min:-128,max:127.99,dec:2,get:()=>A[i].dep,set:v=>{A[i].dep=v}})}return r}',
    'function modCells(A){const L=destList(0),r=[];for(let i=0;i<4;i++)r.push({lab:"DEST"+(i+1),opt:L.map(e=>e.lab),get:()=>Math.max(0,L.findIndex(e=>e.id===A[i].id)),set:v=>{A[i].id=L[v].id}});for(let i=0;i<4;i++)r.push({lab:"DEPTH"+(i+1),min:-128,max:127.99,dec:2,get:()=>A[i].dep,set:v=>{A[i].dep=v}});return r}')
# ---- Englisch ----
EN=[
 ('<title>Digitone II – FM TONE / WAVETONE / SWARMER / FM DRUM Testbank</title>','<title>Digitone II - FM TONE / WAVETONE / SWARMER / FM DRUM test bench</title>'),
 ('<h1>Digitone II – Testbank (FM TONE · WAVETONE · SWARMER · FM DRUM)</h1>','<h1>Digitone II test bench</h1>'),
 ('Dieselbe Engine und dieselben Anzeigen wie im Move-Modul. Knöpfe ziehen, Tasten spielen (Rechner-Tastatur A–K, W E T Z U) oder „Loop“ einschalten.',
  'Same engine and displays as the Move module. Drag a symbol up or down (Shift = fine), use the sliders or type values; play the keys (computer keyboard A-K, W E T Z U) or switch on Loop.'),
 ('>Audio starten<','>Start audio<'),('"Audio läuft"','"Audio running"'),('>Anschlag<','>Hit<'),
 ('MIDI 60 (Grundton am Digitone II)','MIDI 60 (root note on the Digitone II)'),
 ('>Preset laden…<','>Load preset...<'),('<label>Lautstärke <b','<label>Volume <b'),('<label>Loop-Takt <b','<label>Loop rate <b'),
 ('CPU-Last <b','CPU load <b'),('>Stimmen <select','>Voices <select'),
 ('Höchstzahl; der Selbsttest begrenzt sie, falls der Rechner nicht mitkommt','Maximum; the self-test lowers it if the computer cannot keep up'),
 ('Legacy LP/HP (noch nicht portiert)','Legacy LP/HP (not ported yet)'),
 ('Tempo für LFOs mit MULT im Tempo (Werte ohne Punkt); MULT mit Punkt läuft fest auf 120 BPM','Tempo for LFOs with MULT synced to the tempo (values without a dot); MULT with a dot runs at a fixed 120 BPM'),
 ('Tasten: A W S E D F T G Z H U J K = eine Oktave ab der gewählten Note (Oktave mit Y / X verschieben).','Keys: A W S E D F T G Z H U J K = one octave from the selected note (shift the octave with Y / X).'),
 ('Wert eingeben, Enter; Pfeil hoch/runter = fein, mit Umschalt = 1 ganzer Schritt','Type a value, Enter; arrow up/down = fine step, with Shift = one whole step'),
 ('Wert wie am Gerät eingeben, Enter; Pfeil hoch/runter = kleinster Schritt, mit Umschalt x10','Type the value as shown on the device, Enter; arrow up/down = smallest step, with Shift x10'),
 ('Offset -1 … +1 (wird zur Ratio addiert), Enter; Pfeil hoch/runter = ±0.001, mit Umschalt ±0.01','Offset -1 to +1 (added to the ratio), Enter; arrow up/down = 0.001, with Shift 0.01'),
 ('Ratio eingeben, Enter (rastet auf den nächsten gültigen Wert); Pfeil hoch/runter = nächster Wert','Type a ratio, Enter (snaps to the nearest valid value); arrow up/down = next value'),
 ('Ratio B1 (Enter; Pfeil hoch/runter = nächster Wert)','Ratio B1 (Enter; arrow up/down = next value)'),('Ratio B2 (Enter; Pfeil hoch/runter = nächster Wert)','Ratio B2 (Enter; arrow up/down = next value)'),
 ('"  – diese Maschine ist noch nicht portiert, Klang weicht ab"','"  - this machine is not ported yet, the sound differs"'),
 ('"Selbsttest: "+d.ms.toFixed(2)+" ms pro "+d.quantum.toFixed(2)+" ms Audio (1 Stimme) → "+d.voices+" Stimmen erlaubt · "','"Self-test: "+d.ms.toFixed(2)+" ms per "+d.quantum.toFixed(2)+" ms of audio (1 voice) -> "+d.voices+" voices allowed - "'),
 ('" nicht unterstützt"','" not supported"'),
 ('" – die Seite läuft in einer eingebetteten Vorschau; bitte die HTML-Datei herunterladen und direkt im Browser öffnen"','" - the page runs in an embedded preview; please download the HTML file and open it directly in the browser"'),
 ('"(Hauptthread-Modus: Audio-Worklet nicht verfügbar – "','"(main-thread mode: audio worklet not available - "'),
 ('"AudioWorklet fehlt in diesem Browser"','"this browser has no AudioWorklet"'),('"CRC stimmt nicht"','"CRC mismatch"'),
 ('"Engine (FM TONE / WAVETONE / SWARMER) wird geladen …"','"Loading the engine (FM TONE / WAVETONE / SWARMER) ..."'),
 ('"Init: leerer Patch (Sinus, offener Filter, keine Modulation)"','"Init: empty patch (sine, open filter, no modulation)"'),
 ('"Keine Presets gefunden. "','"No presets found. "'),('"Preset-Objekt nicht erkannt"','"preset object not recognised"'),
 ('"ZIP-Verzeichnis beschädigt"','"ZIP directory damaged"'),('"kein Digitone-II-Preset"','"not a Digitone II preset"'),('"keine ZIP-Datei"','"not a ZIP file"'),
 ('"keine sichere Umgebung (isSecureContext=false)"','"no secure context (isSecureContext=false)"'),('"manifest.json fehlt"','"manifest.json missing"'),
 ('"schon initialisiert"','"already initialised"'),('"Fehler: "','"Error: "'),("<p style='color:#f88'>Fehler: ","<p style='color:#f88'>Error: "),
]
for a,b_ in EN:
    assert a in s,('fehlt',a[:70]);s=s.replace(a,b_)

rep('\n <span class="hint" id="mhint"></span>\n</div>','\n</div>')
_i=s.index('<p class="sub">');_j=s.index('</p>',_i)+4;_sub=s[_i:_j];s=s[:_i]+s[_j:]
_k='<div class="hint">Keys: A W S E D F T G Z H U J K = one octave from the selected note (shift the octave with Y / X).</div>'
rep(_k+'\n</main>','<div id="notes">'+_sub+'\n'+_k+'\n<div class="hint" id="mhint"></div></div>\n</main>')
# Namen wie am Gerät
rep('<button data-m="tone">FM TONE</button><button data-m="drum" class="cur">FM DRUM</button>\n <button data-m="wave">WAVETONE</button><button data-m="swarm">SWARMER</button>',
    '<button data-m="tone">FM Tone</button><button data-m="drum" class="cur">FM Drum</button>\n <button data-m="wave">WaveTone</button><button data-m="swarm">Swarmer</button>')
rep('const add=(id,n)=>{const b=document.createElement("button");b.textContent=n;',
    'const add=(id,n)=>{const b=document.createElement("button");b.textContent=DEV_HEAD[id]||n;')
rep('const PAGE_GAPS={','const DEV_HEAD={t1:"FM Tone (1/4)",t2:"FM Tone (2/4)",t3:"FM Tone (3/4)",t4:"FM Tone (4/4)",root:"FM Drum (1/4)",p2:"FM Drum (2/4)",p3:"FM Drum (3/4)",p4:"FM Drum (4/4)",w1:"WaveTone (1/3)",w2:"WaveTone (2/3)",w3:"WaveTone (3/3)",s1:"Swarmer",p5:"Filter (1/2)",p6:"Filter (2/2)",p7:"Amplitude",p8:"MOD (1/3)",p9:"MOD (2/3)",p10:"MOD (3/3)",p11:"FX",p12:"Module",x1:"Track Setup",x2:"Portamento",x3:"Key Tracking",x4:"Velocity Mod"};\nconst PAGE_GAPS={')
rep('function showLevel(id){\n','function showLevel(id){\n  $("#grid").classList.toggle("fmt",!!TONE_PAGES[id]);   /* FM-Tone-Seiten: schmale Namensschrift wie am Gerät */\n')
