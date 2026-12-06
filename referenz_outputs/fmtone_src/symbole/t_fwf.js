const fs=require('fs');const h=fs.readFileSync('/home/claude/w/port/bench/dn_synth.html','utf8');
const a=h.indexOf('/* ---- Anzeige wie in der Firmware'),b=h.indexOf('/* Kette: Schlüssel -> [Formatierer');
const code=h.slice(a,b);const F=new Function(code+';return {FWF,fwSearch,fwVal,FW_BRB};')();
const D={};for(const f of fs.readdirSync('/home/claude/w/port/gly').filter(x=>x.startsWith('fmt_all_')))Object.assign(D,JSON.parse(fs.readFileSync('/home/claude/w/port/gly/'+f)));
const M={'0x400e3030':'i','0x400e305a':'d2','0x400e30e8':'d1','0x400e3198':'rat','0x400e3224':'s2','0x400e3232':'dep','0x400e3254':'si','0x400e3246':'harm','0x400e381a':'inf','0x400e3858':'d2inf','0x400e37dc':'note','0x400e317a':'pct','0x400e304e':'p1','0x400e3d0a':'ofs','0x400e3b54':'br'};
for(const [ad,k] of Object.entries(M)){let bad=0,ex=[];for(let v=0;v<32768;v++){const t=F.FWF[k](v);if(t!==D[ad][v]){bad++;if(ex.length<3)ex.push(v+':'+t+'/'+D[ad][v])}}console.log(k.padEnd(6),'Abweichungen',bad,ex.join(' '))}
// Umkehrung: Anzeige -> Rohwert -> gleiche Anzeige
for(const k of ['d2','rat','s2','dep','harm','d1','ofs']){let bad=0;for(let v=0;v<32768;v+=37){const t=F.FWF[k](v),r=F.fwSearch(k,F.fwVal(t));if(F.FWF[k](r)!==t)bad++}console.log('Umkehrung',k,bad)}
for(const k of ['rat','ofs']){const ex=[];for(let v=0;v<32768;v+=37){const t=F.FWF[k](v),r=F.fwSearch(k,F.fwVal(t));if(F.FWF[k](r)!==t&&ex.length<5)ex.push(v+':'+t+'->'+r+':'+F.FWF[k](r))}console.log(k,ex.join(' '))}
