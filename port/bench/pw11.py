import asyncio,json
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        pg=await b.new_page();await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        v=await pg.evaluate("JSON.stringify(V)");open('/tmp/V.json','w').write(v);print(v[:300]);await b.close()
asyncio.run(main())
