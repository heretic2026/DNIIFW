import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1280,'height':1300});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        await pg.click('[data-m=tone]');await pg.wait_for_timeout(1500);await pg.evaluate("showLevel('t1')");await pg.wait_for_timeout(300)
        await pg.screenshot(path='/tmp/gl/full_en.png')
        await pg.click('[data-m=drum]');await pg.wait_for_timeout(1200);await pg.evaluate("showLevel('p7')");await pg.wait_for_timeout(300)
        g=await pg.query_selector('#grid');await g.screenshot(path='/tmp/gl/amp_adsr.png')
        await pg.evaluate("V.amode=0;setP('amode',0);showLevel('p7')");await pg.wait_for_timeout(300);await g.screenshot(path='/tmp/gl/amp_ahd.png')
        await pg.evaluate("showLevel('x3')");await pg.wait_for_timeout(300);g=await pg.query_selector('#grid');await g.screenshot(path='/tmp/gl/keytrk.png')
        print(errs);await b.close()
asyncio.run(main())
