import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        await pg.select_option('#ftsel','6');await pg.wait_for_timeout(300)
        await pg.click('.tabs button[data-id="p5"]');await pg.wait_for_timeout(500)
        i=0
        for f,r,q in ((64,0,0),(64,64,64),(90,127,127),(40,30,100)):
            await pg.evaluate("(()=>{for(const [k,v] of [['freq',%d],['reso',%d],['type',%d]]){V[k]=v;setP(k,v)}showLevel(cur)})()"%(f,r,q));await pg.wait_for_timeout(700)
            await pg.screenshot(path='/tmp/shots/notch%d.png'%i,clip={'x':70,'y':790,'width':1160,'height':330});i+=1
        await pg.click('.tabs button[data-id="p12"]');await pg.wait_for_timeout(500)
        await pg.screenshot(path='/tmp/shots/notch_mod.png',clip={'x':70,'y':460,'width':1160,'height':330})
        print(await pg.evaluate("P.ftype.options.join('|')"),errs);await b.close()
asyncio.run(main())
