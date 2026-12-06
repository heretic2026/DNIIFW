import asyncio,time
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();t0=time.time()
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_function("typeof PARAMS!=='undefined'&&PARAMS.length>0");print('page ready (drum UI)',round(time.time()-t0,2),'s')
        t=time.time();await pg.click('#start');print('start click',round(time.time()-t,2))
        t=time.time();await pg.click('#machines button[data-m=tone]');await pg.wait_for_function("tReady===true",timeout=60000);print('tone ready',round(time.time()-t,2),'s')
        t=time.time();await pg.evaluate("on(60,100)");await pg.wait_for_timeout(100);print(await pg.evaluate("performance.now()")>0);await b.close()
asyncio.run(main())
