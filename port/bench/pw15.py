import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*CATD_STABECO1.dn2pst'));await pg.wait_for_timeout(1500)
        print(await pg.evaluate("[1,2,3].map(n=>disp('l'+n+'dest')).join(' | ')"))
        await pg.click('#tabs button:nth-child(8)');await pg.wait_for_timeout(300);await pg.screenshot(path='/tmp/dn_lfo.png');print(errs);await b.close()
asyncio.run(main())
