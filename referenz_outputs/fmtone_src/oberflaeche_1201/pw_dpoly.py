import asyncio,sys
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':900});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/'+sys.argv[1]);await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(2500)
        print('UI',await pg.evaluate("[CURM,tReady,!!nodeT,!!synthT,getComputedStyle($('#vcl')).display,getComputedStyle($('#loadl')).display,$('#voices').value]"))
        PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));return m})()"
        for v in ('16','3'):
            await pg.select_option('#voices',v);await pg.wait_for_timeout(200)
            await pg.evaluate("window.PKM=0;window.PI_=setInterval(()=>{analyser.getFloatTimeDomainData(scopeBuf);for(const v of scopeBuf)PKM=Math.max(PKM,Math.abs(v))},10)")
            for n in range(48,72,3): await pg.evaluate("mOn(%d,100)"%n)
            await pg.wait_for_timeout(400);pk=await pg.evaluate("clearInterval(PI_),PKM")
            await pg.wait_for_timeout(1000);print('Stimmen',v,'Spitze 8er-Akkord',round(pk,3),'Last',await pg.evaluate("$('#load').textContent"))
            for n in range(48,72,3): await pg.evaluate("mOff(%d)"%n)
            await pg.wait_for_timeout(1500)
        print(errs);await b.close()
asyncio.run(main())
