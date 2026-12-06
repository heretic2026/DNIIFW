import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*CATD_STABECO6.dn2pst'));await pg.wait_for_timeout(1500)
        print('no gesture:',await pg.inner_text('#pmsg'),'| V.ftype',await pg.evaluate("V.ftype"),'select',await pg.input_value('#ftsel'),'machine',await pg.evaluate("CURM"),'| AC',await pg.evaluate("AC?AC.state:null"))
        await pg.click('#start');await pg.wait_for_timeout(5000)
        print('after start: AC',await pg.evaluate("AC.state"),'tReady',await pg.evaluate("tReady"),await pg.inner_text('#mhint'))
        await pg.evaluate("on(60,100)")
        pk=[]
        for i in range(12):
            await pg.wait_for_timeout(80);pk.append(round(await pg.evaluate(PK),3))
        print('peaks',pk)
        print(errs);await b.close()
asyncio.run(main())
