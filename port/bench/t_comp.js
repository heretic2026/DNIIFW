const fs=require('fs');const t=Date.now();WebAssembly.compile(fs.readFileSync(process.argv[2])).then(m=>console.log('compile ms',Date.now()-t));
