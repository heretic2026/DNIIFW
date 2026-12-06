import asyncio,json
from playwright.async_api import async_playwright
JS=r"""()=>({FWK,FWROW,FW_ENUM,FW_OFSX,FW_BRT,FW_BRB,GLY_MT:Object.fromEntries(Object.entries(GLY_MT).map(([m,o])=>[m,o])),FW_STEP,FW_LIN})"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///mnt/user-data/outputs/digitone_fm_tone_drum.html');await pg.wait_for_timeout(800)
        r=await pg.evaluate(JS);json.dump(r,open('fw.json','w'));print(errs,{k:(len(v) if hasattr(v,'__len__') else v) for k,v in r.items()})
        print(json.dumps(r['FW_ENUM'])[:900]);print(json.dumps(r['FWROW'])[:500]);print(json.dumps(r['FW_OFSX'])[:200])
        await b.close()
asyncio.run(main())
