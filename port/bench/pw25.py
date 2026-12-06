import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        for name,exe in (('chrome','/usr/bin/google-chrome'),):
            b=await p.chromium.launch(executable_path=exe,args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
            pg=await b.new_page();msgs=[];pg.on('console',lambda m:msgs.append(m.text[:200]));pg.on('pageerror',lambda e:msgs.append('ERR '+str(e)[:200]))
            await pg.goto('file:///mnt/user-data/outputs/digitone_fm_tone_drum.html');await pg.wait_for_timeout(1000)
            await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(5000)
            print(name,'nodeT',await pg.evaluate("!!nodeT"),'synthT',await pg.evaluate("!!synthT"),'|',await pg.inner_text('#mhint'))
            print(msgs[:10]);await b.close()
asyncio.run(main())
