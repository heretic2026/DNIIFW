import asyncio,glob,json
from playwright.async_api import async_playwright
HOOK="""(()=>{window.LOG=[];const O=window.AudioWorkletNode;window.AudioWorkletNode=class extends O{constructor(...a){super(...a);const pm=this.port.postMessage.bind(this.port);this.port.postMessage=(m,t)=>{LOG.push(m.type+':'+(m.k||'')+':'+(m.type==='init'?'':String(m.v===undefined?(m.voices!==undefined?'voices='+m.voices+' gain='+m.gain:(m.note!==undefined?'note '+m.note:'')):m.v).slice(0,60)));pm(m,t)}}}})()"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();await pg.add_init_script(HOOK)
        await pg.goto('file:///tmp/test_fine.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(3000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*ORCH_5.dn2pst'));await pg.wait_for_timeout(2500)
        await pg.evaluate("V.freq=60;setP('freq',60)");await pg.wait_for_timeout(300)
        await pg.evaluate("on(69,100)");await pg.wait_for_timeout(300)
        print('\n'.join(await pg.evaluate("LOG")));await b.close()
asyncio.run(main())
