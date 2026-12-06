import asyncio,random
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':900});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(5000)
        # filter test: held note, close filter via Filter 1 freq slider
        await pg.evaluate("on(60,100)");await pg.wait_for_timeout(800);p1=await pg.evaluate(PK)
        await pg.click('#tabs button:nth-child(5)');await pg.wait_for_timeout(200)
        info=await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm span')].map(s=>s.textContent).join(',')");print(info)
        idx=await pg.evaluate("[...document.querySelectorAll('#grid .cell')].findIndex(c=>c.querySelector('.nm span').textContent==='FREQ')")
        for nm,val in (('ENV',0),('FREQ',0)):
            await pg.evaluate("(()=>{const c=[...document.querySelectorAll('#grid .cell')].find(c=>c.querySelector('.nm span').textContent==='%s');const r=c.querySelector('input');r.value=%d;r.dispatchEvent(new Event('input'))})()"%(nm,val))
        await pg.wait_for_timeout(800);p2=await pg.evaluate(PK);print('peak open',round(p1,3),'filter closed',round(p2,3))
        await pg.evaluate("off(60)");print(errs);await b.close()
asyncio.run(main())
