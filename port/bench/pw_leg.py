import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':1000});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1500)
        await pg.evaluate("window.LOG=[];const o=dPut;dPut=(k,v)=>{if(k==='state'){const s=JSON.parse(v);LOG.push('state:'+[s.ftype,s.freq,s.reso,s.type].join(','))}else if(['ftype','freq','reso','type'].includes(k))LOG.push(k+'='+v);o(k,v)}")
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*DRMMARACAS*.dn2pst'));await pg.wait_for_timeout(4000)
        print(await pg.evaluate("[$('#pmsg').textContent,CURM,V.ftype,V.freq,V.reso,V.type,$('#ftsel').selectedOptions[0].textContent,LOG.join(' ')].join(' | ')"))
        await pg.click('.tabs button[data-id="p5"]');await pg.wait_for_timeout(800)
        await pg.screenshot(path='/tmp/shots/leg_p5.png',full_page=True)
        await pg.evaluate("mOn(60,100)");await pg.wait_for_timeout(500)
        print('peak',await pg.evaluate("(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));return m})()"))
        print(errs);await b.close()
asyncio.run(main())
