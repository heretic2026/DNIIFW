import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        async def shot(name,tab,y=460):
            await pg.click('.tabs button[data-id="%s"]'%tab);await pg.wait_for_timeout(600)
            await pg.screenshot(path='/tmp/shots/m_%s.png'%name,clip={'x':70,'y':y,'width':1160,'height':300})
        await shot('drum_mod','p12')
        await pg.evaluate("V.tbl=1;setP('tbl',1);V.opc=64;setP('opc',64);V.opab=127;setP('opab',127)")
        await shot('drum_mod_prim','p12');await shot('drum_root_prim','root',790)
        for m in ('tone','wave','swarm'):
            await pg.click('#machines button[data-m="%s"]'%m);await pg.wait_for_timeout(2500);await shot(m+'_mod','p12')
        pk=[]
        for pd in (50,10):
            await pg.evaluate("(()=>{const R=SREC;R[28+82]=%d;R[29+82]=0;postTone();showLevel(cur)})()"%pd);await pg.wait_for_timeout(300)
            await pg.evaluate("mOn(48,100)");await pg.wait_for_timeout(600)
            pk.append(await pg.evaluate("(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));return m})()"))
            await pg.evaluate("mOff(48)");await pg.wait_for_timeout(400)
        await shot('swarm_mod_pd10','p12')
        print('peaks',pk,errs);await b.close()
asyncio.run(main())
