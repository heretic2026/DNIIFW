import asyncio,glob,json
from playwright.async_api import async_playwright
async def get(url):
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();await pg.goto(url);await pg.wait_for_timeout(1500)
        await pg.click('#start');await pg.wait_for_timeout(3000)
        await pg.set_input_files('#pfile',glob.glob('/mnt/user-data/uploads/*ORCH_5.dn2pst'));await pg.wait_for_timeout(2500)
        r=await pg.evaluate("JSON.stringify(toState(PRES[0].rec))");await b.close();return json.loads(r)
async def main():
    a=await get('file:///tmp/test_fine.html');o=await get('file:///mnt/user-data/outputs/digitone_fm_tone_drum.html')
    for k in sorted(set(a)|set(o)):
        if a.get(k)!=o.get(k): print(k,'new',a.get(k),'old',o.get(k))
asyncio.run(main())
