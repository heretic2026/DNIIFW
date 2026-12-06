import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///tmp/test_D.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(4000)
        f=glob.glob('/mnt/user-data/uploads/*ORCH_5.dn2pst')
        await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(2500)
        print(await pg.inner_text('#pmsg'),'| machine',await pg.evaluate("CURM"),'| V.freq',await pg.evaluate("V.freq"),'V.reso',await pg.evaluate("V.reso"))
        await pg.evaluate("window.DBG=null;const old=nodeT.port.onmessage;nodeT.port.onmessage=e=>{if(e.data.type==='dbg')window.DBG=e.data.j;else old(e)};nodeT.port.postMessage({type:'dbg'})");await pg.wait_for_timeout(500);print(await pg.evaluate("window.DBG"));await pg.evaluate("on(69,100)")
        pk=[]
        for i in range(14):
            await pg.wait_for_timeout(250);pk.append(round(await pg.evaluate(PK),4))
        print('peaks',pk)
        # set fine freq via slider & check step
        print('step', await pg.evaluate("(()=>{const s=[...document.querySelectorAll('#grid input[type=range]')];return s.map(x=>x.step).slice(0,12)})()"))
        print(errs);await b.close()
asyncio.run(main())
