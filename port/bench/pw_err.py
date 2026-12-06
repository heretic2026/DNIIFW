import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));logs=[];pg.on('console',lambda m:logs.append(m.text))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1500)
        print('errors',errs[:5]);print('logs',logs[:5]);await b.close()
asyncio.run(main())
