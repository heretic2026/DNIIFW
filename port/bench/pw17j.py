import asyncio,glob,json
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1200,'height':700})
        await pg.goto('file:///tmp/test_D.html');await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(4000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*ORCH_5.dn2pst'));await pg.wait_for_timeout(2500)
        await pg.evaluate("V.freq=60;setP('freq',60)");await pg.wait_for_timeout(300)
        await pg.evaluate("on(69,100)");await pg.wait_for_timeout(600)
        await pg.evaluate("window.DBG=null;const old=nodeT.port.onmessage;nodeT.port.onmessage=e=>{if(e.data.type==='dbg')window.DBG=e.data.j;else old(e)};nodeT.port.postMessage({type:'dbg'})");await pg.wait_for_timeout(500)
        d=json.loads(await pg.evaluate("window.DBG"))
        for v in ('v0','v1','v2','v3'): print(v,d[v]['freq'][0],d[v]['type'][0],d[v]['env'][0])
        print(d['dlog']);print(d['scan0'],d['scan1'])
        await b.close()
asyncio.run(main())
