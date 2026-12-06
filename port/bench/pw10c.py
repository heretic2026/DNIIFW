import asyncio,numpy as np
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();pg.on('console',lambda m:print('c:',m.text[:300]));pg.on('pageerror',lambda e:print('E:',e));await pg.goto('file:///home/claude/w/port/bench/dn_dbg3.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(6000)
        await pg.evaluate("nodeT.port.postMessage({type:'startrec'})");await pg.evaluate("on(38,100)");await pg.wait_for_timeout(1200);await pg.evaluate("on(45,100)");await pg.wait_for_timeout(2500)
        arr=await pg.evaluate("window.REC?Array.from(window.REC):null")
        x=np.array(arr,dtype=np.float32);np.save('/tmp/rec_chrome.npy',x)
        d2=np.abs(np.diff(x,2));print('WERR',await pg.evaluate('window.WERR'));print(len(x),'glitches d2>0.01:',int((d2>0.01).sum()),'max',d2.max(),'peak',abs(x).max())
        await b.close()
asyncio.run(main())
