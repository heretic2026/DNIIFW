import asyncio
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':900});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        print('drum sichtbar',await pg.evaluate("[getComputedStyle($('#vcl')).display,getComputedStyle($('#loadl')).display,$('#voices').value,[...$('#voices').options].filter(o=>o.disabled).length]"))
        act="(()=>{const dv=new DataView(X.memory.buffer);let n=0;for(let s=0;s<4;s++)if(dv.getInt32(606416+35764*s,true))n++;return n})()"
        for v in ('1','2','4'):
            await pg.select_option('#voices',v);await pg.wait_for_timeout(100)
            for n in (48,52,55,59,62): await pg.evaluate("mOn(%d,100)"%n);await pg.wait_for_timeout(60)
            await pg.wait_for_timeout(200);print('Stimmen',v,'aktiv',await pg.evaluate(act))
            for n in (48,52,55,59,62): await pg.evaluate("mOff(%d)"%n)
            await pg.wait_for_timeout(1500)
        await pg.evaluate("mOn(48,100)");await pg.wait_for_timeout(1300);print('Last',await pg.evaluate("$('#load').textContent"))
        await pg.click('#machines button[data-m="tone"]');await pg.wait_for_timeout(2500)
        print('tone',await pg.evaluate("[$('#voices').value,[...$('#voices').options].filter(o=>o.disabled).length,$('#load').textContent]"))
        await pg.click('#machines button[data-m="drum"]');await pg.wait_for_timeout(800)
        print('drum wieder',await pg.evaluate("[$('#voices').value,[...$('#voices').options].filter(o=>o.disabled).length]"))
        print(errs);await b.close()
asyncio.run(main())
