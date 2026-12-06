import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(); errs=[]
        pg.on('pageerror',lambda e:errs.append(str(e))); pg.on('console',lambda m:errs.append('c:'+m.text) if m.type=='error' else None)
        await pg.goto('file:///home/claude/w/port/bench/'+sys.argv[1])
        await pg.click('#start'); await pg.wait_for_timeout(4000)
        print('btn',await pg.inner_text('#start'),'| log',await pg.inner_text('#log'))
        await pg.evaluate("on(60,1)")
        peaks=[]
        for i in range(6):
            await pg.wait_for_timeout(300)
            pk=await pg.evaluate("(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);return Math.max(...a.map(Math.abs))})()")
            peaks.append(round(pk,3))
        print('peaks',peaks); await pg.evaluate("off(60)"); await pg.wait_for_timeout(1500)
        pk=await pg.evaluate("(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);return Math.max(...a.map(Math.abs))})()")
        print('after release',pk,'errs',errs)
        await b.close()
asyncio.run(main())
