import asyncio,glob
from playwright.async_api import async_playwright
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':700});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///tmp/test_fine.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(4000)
        await pg.evaluate("window.LOG=[];const pm=nodeT.port.postMessage.bind(nodeT.port);nodeT.port.postMessage=(m,t)=>{LOG.push(m.type+':'+(m.k||'')+':'+String(m.v===undefined?'':m.v).slice(0,300));pm(m,t)}");f=glob.glob('/mnt/user-data/uploads/*ORCH_5.dn2pst')
        await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(2500)
        print(await pg.inner_text('#pmsg'),'| machine',await pg.evaluate("CURM"),'| V.freq',await pg.evaluate("V.freq"),'V.reso',await pg.evaluate("V.reso"))
        print(await pg.evaluate("LOG.join(\"\\n\")"));await pg.evaluate("on(69,100)")
        pk=[]
        for i in range(14):
            await pg.wait_for_timeout(250);pk.append(round(await pg.evaluate(PK),4))
        print('peaks',pk)
        # set fine freq via slider & check step
        print('step', await pg.evaluate("(()=>{const s=[...document.querySelectorAll('#grid input[type=range]')];return s.map(x=>x.step).slice(0,12)})()"))
        print(errs);await b.close()
asyncio.run(main())
