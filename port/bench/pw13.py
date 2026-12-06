import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));pg.on('console',lambda m:print('c:',m.text[:200]) if 'Deprec' not in m.text else 0)
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.wait_for_timeout(500)
        for name in ('CATD_STABECO6','G015_CLANK15'):
            await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*'+name+'.dn2pst'));await pg.wait_for_timeout(6000)
            print(name,'msg:',await pg.inner_text('#pmsg'),'| V.ftype',await pg.evaluate("V.ftype"),'select',await pg.input_value('#ftsel'),'machine',await pg.evaluate("CURM"))
        print(errs);await b.close()
asyncio.run(main())
