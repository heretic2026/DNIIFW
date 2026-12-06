const fs=require('fs');const {Synth}=require('./synthcore2.js');const FT=require('./ftlib.js');
(async()=>{for(const f of fs.readdirSync('/mnt/user-data/uploads').filter(x=>x.endsWith('.dn2pst'))){const b=fs.readFileSync('/mnt/user-data/uploads/'+f);
const p=(await FT.readPresets([{name:f,arrayBuffer:async()=>b.buffer.slice(b.byteOffset,b.byteOffset+b.length)}],[]))[0];if(!p||p.empty)continue;const s=Synth.toState(p.rec);
console.log(f.slice(9).padEnd(24),'mach',p.machine,'br',s.br,'srr',s.srr,'srrt',s.srrt,'over',s.over,'ftype',s.ftype,'freq',s.freq,'reso',s.reso)}})();
