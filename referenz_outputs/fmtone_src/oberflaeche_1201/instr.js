const fs=require('fs');
require('wabt')().then(async w=>{
 let t=fs.readFileSync('/tmp/dn2t.wat','utf8');let id=0;const where=[];
 const lines=t.split('\n');const out=[];let func='';
 for(let i=0;i<lines.length;i++){const l=lines[i];const m=/^  \(func (\$\S+)/.exec(l);if(m)func=m[1];
  if(/^\s+(f32|f64|i32|i64)\.const 0(x0p\+0)?( \(;=0;\))?$/.test(l)&&i+1<lines.length&&/\.store(8|16|32)? /.test(lines[i+1])||(/^\s+(f32|f64|i32|i64)\.const 0(x0p\+0)?( \(;=0;\))?$/.test(l)&&/\.store(8|16|32)?$/.test(lines[i+1]))){
    out.push('i32.const '+id);out.push('call $env.logz');where.push(func+':'+i);id++}
  out.push(l)}
 t=out.join('\n');t=t.replace(/(\(import "env" "js_tanh")/,'(import "env" "logz" (func $env.logz (param i32)))\n  $1');
 const mod=w.parseWat('i.wat',t);const b=mod.toBinary({}).buffer;fs.writeFileSync('/tmp/dn2t_i.wasm',Buffer.from(b));fs.writeFileSync('/tmp/where.json',JSON.stringify(where));console.log('instrumentiert',id);
});
