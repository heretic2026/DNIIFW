import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));scopeBuf.fill(0);return m})()"
async def hit(pg,n=60,ms=400):
    await pg.evaluate("mOn(%d,100)"%n);pk=[]
    for i in range(4):
        await pg.wait_for_timeout(ms//4);pk.append(round(await pg.evaluate(PK),3))
    await pg.evaluate("mOff(%d)"%n);await pg.wait_for_timeout(300);return pk
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on("pageerror",lambda e:errs.append(str(e)));await pg.add_init_script("Object.defineProperty(AudioContext.prototype,\"audioWorklet\",{get(){return {addModule(){return Promise.reject(new Error(\"blocked\"))}}}})")
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(800)
        print('drum',await hit(pg,36))
        await pg.click('#machines button[data-m="wave"]');await pg.wait_for_timeout(5000)
        print('wave init',await hit(pg))
        await pg.click('#machines button[data-m="tone"]');await pg.wait_for_timeout(1500)
        print('tone init',await hit(pg))
        await pg.click('#machines button[data-m="drum"]');await pg.wait_for_timeout(800)
        print('drum again',await hit(pg,36))
        await pg.click('#machines button[data-m="wave"]');await pg.wait_for_timeout(1500)
        await pg.click('#init');await pg.wait_for_timeout(500)
        print('wave again (init)',await hit(pg), await pg.evaluate("$('#pmsg').textContent"))
        # chord: 4 notes
        for n in (60,64,67,71): await pg.evaluate("mOn(%d,100)"%n)
        await pg.wait_for_timeout(1500); print('chord peak',round(await pg.evaluate(PK),3),'load',await pg.evaluate("$('#load').textContent"),'voices',await pg.evaluate("$('#voices').value"))
        for n in (60,64,67,71): await pg.evaluate("mOff(%d)"%n)
        await pg.wait_for_timeout(500)
        print('errors',errs);await b.close()
asyncio.run(main())
