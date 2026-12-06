const fs=require('fs');const h=fs.readFileSync('/home/claude/w/port/bench/dn_synth.html','utf8');
const i=h.indexOf('const fwOfsM=');const line=h.slice(i,h.indexOf('\n',h.indexOf('const fwOfsInv=')));
const F=new Function(line+';return {fwOfs,fwOfsInv,fwOfsM}')();
const D=JSON.parse(fs.readFileSync('/home/claude/w/port/gly/fmt_all_0x400e39c0.json'))['0x400e39c0'];
let bad=0,inv=0;for(let v=0;v<32768;v++){if(F.fwOfs(v)!==D[v])bad++;const t=F.fwOfs(v);if(F.fwOfs(F.fwOfsInv(parseFloat(t)))!==t)inv++}
console.log('Offsets Abweichungen',bad,'Umkehrung',inv,'+.163 ->',F.fwOfsInv(0.163));
