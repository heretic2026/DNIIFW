const fs=require('fs'),L=require('./ftlib.js');
(async()=>{const dir='/mnt/user-data/uploads/';const out={};
 for(const f of fs.readdirSync(dir).filter(x=>x.endsWith('.dn2pst'))){
  const p=await L.loadPreset(new Uint8Array(fs.readFileSync(dir+f)),f); if(p.empty){continue;}
  out[f]={name:p.name,machine:p.machineName,filter:p.filter,oct:p.octave,words:p.machine===0?L.presetToRecord(p.rec):null};}
 fs.writeFileSync('/tmp/js_rec.json',JSON.stringify(out)); console.log(Object.entries(out).map(([k,v])=>v.machine+':'+v.name).join(', '));})();
