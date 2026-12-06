import asyncio,glob,sys,json
from playwright.async_api import async_playwright
JS="""(()=>{AC.suspend();const sc=%s;dOn(60,100);const out=[];const N=Math.round(44100*1.5/128),off=Math.round(44100*0.3/128);for(let b=0;b<N;b++){if(b===off)dOff(60);dlPre();X.render();dlPost();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);for(let i=0;i<256;i+=2)out.push(o[i]/sc*volG(VOLV))}return JSON.stringify(out)})()"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        for page,sc,name in (('dn_old_tmp.html','32768','alt'),('dn_synth.html','8192','neu')):
            for t in sys.argv[1:]:
                pg=await b.new_page();await pg.goto('file:///home/claude/w/port/bench/'+page);await pg.wait_for_timeout(800)
                await pg.click('#start');await pg.wait_for_timeout(1200)
                await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*'+t+'*'));await pg.wait_for_timeout(2000)
                open('/tmp/pc_%s_%s.json'%(t,name),'w').write(await pg.evaluate(JS%sc));await pg.close()
        await b.close()
asyncio.run(main())
