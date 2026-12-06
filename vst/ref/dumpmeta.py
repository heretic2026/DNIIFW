import asyncio,json
from playwright.async_api import async_playwright
JS=r"""()=>{const out={};for(const m of ['drum','tone','wave','swarm']){switchMachine(m);out[m]={HIER:JSON.parse(JSON.stringify(HIER)),PARAMS:JSON.parse(JSON.stringify(PARAMS)),dest:[0,1,2,3].map(j=>destList(j))}}
 out.TONE_PAGES=TONE_PAGES;out.WAVE_PAGES=WAVE_PAGES;out.SWARM_PAGES=SWARM_PAGES;out.WSPEC=typeof WSPEC!=='undefined'?WSPEC:null;out.WENUM=typeof WENUM!=='undefined'?WENUM:null;out.INIT=INIT;out.DKEYS=DKEYS;out.TONE_DEST=TONE_DEST;out.WAVE_DEST=WAVE_DEST;out.SWARM_DEST=SWARM_DEST;
 out.DEF={tone:Array.from(DEFTONE.rec),wave:Array.from(DEFWAVE.rec),swarm:Array.from(DEFSWARM.rec),drum:Array.from(DREC)};out.V=V;return out}"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.goto('file:///mnt/user-data/outputs/digitone_fm_tone_drum.html');await pg.wait_for_timeout(800)
        r=await pg.evaluate(JS);json.dump(r,open('meta.json','w'),indent=0);print(errs,len(json.dumps(r)))
        await b.close()
asyncio.run(main())
