# Seite (finale HTML) im Headless-Chrome: alle Nachrichten an die Synth-Engine mitschneiden, je Preset
import asyncio,sys,json,os,glob
from playwright.async_api import async_playwright
PAGE='file:///mnt/user-data/outputs/digitone_fm_tone_drum.html'
INIT=r"""(()=>{window.__LOG=[];const o=MessagePort.prototype.postMessage;MessagePort.prototype.postMessage=function(d,...r){try{if(d&&d.type&&d.type!=='init')window.__LOG.push(JSON.parse(JSON.stringify(d)))}catch(e){}return o.call(this,d,...r)}})()"""
async def main(files):
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        for f in files:
            n=os.path.basename(f).split('-',1)[1].replace('.dn2pst','')
            pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
            await pg.add_init_script(INIT)
            await pg.goto(PAGE);await pg.wait_for_timeout(600)
            await pg.click('#start');await pg.wait_for_timeout(2500)
            mode=await pg.evaluate("nodeT?'worklet':'main'")
            pre=await pg.evaluate("window.__LOG.length")
            await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(2500)
            log=await pg.evaluate("window.__LOG")
            info=await pg.evaluate("({curm:CURM,V:JSON.parse(JSON.stringify(V))})")
            json.dump({'file':f,'mode':mode,'pre':pre,'log':log,'curm':info['curm'],'V':info['V'],'errs':errs},open('cap/%s.json'%n,'w'))
            print(n,mode,info['curm'],pre,len(log),errs[:2],flush=True);await pg.close()
        await b.close()
asyncio.run(main(sys.argv[1:] or sorted(glob.glob('/mnt/user-data/uploads/*.dn2pst'))))
