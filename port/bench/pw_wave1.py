import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));logs=[];pg.on('console',lambda m:logs.append(m.text))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1000)
        await pg.click('#machines button[data-m="wave"]');await pg.wait_for_timeout(6000)
        print('machine',await pg.evaluate("CURM"),'tReady',await pg.evaluate("tReady"),'hint',await pg.evaluate("$('#mhint').textContent"))
        print('tabs',await pg.evaluate("[...document.querySelectorAll('.tabs button')].map(b=>b.textContent).join('|')"))
        print('cells',await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).join(' | ')"))
        for f in ['*H255_WAVETONE.dn2pst','*A036_CATN_808RS.dn2pst','*A037_CATN_808SN.dn2pst','*D108_CATV_PADSOLPK1.dn2pst','*H253_FM_TONE.dn2pst']:
            await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/'+f));await pg.wait_for_timeout(1200)
            await pg.evaluate("mOn(60,100)");pk=[]
            for i in range(8):
                await pg.wait_for_timeout(120);pk.append(round(await pg.evaluate(PK),3))
            await pg.evaluate("mOff(60)")
            print(f,await pg.evaluate("[CURM,$('#pmsg').textContent,$('#load').textContent]"),'peaks',pk)
            await pg.wait_for_timeout(800)
        await pg.click('#machines button[data-m="wave"]');await pg.wait_for_timeout(500)
        await pg.click('.tabs button:nth-child(2)');await pg.wait_for_timeout(300)
        print('page2',await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).join(' | ')"))
        print('errors',errs);print('logs',logs[-5:]);await b.close()
asyncio.run(main())
