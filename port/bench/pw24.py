import asyncio
from playwright.async_api import async_playwright
HOOK="""(()=>{window.NL=[];const O=window.AudioWorkletNode;window.AudioWorkletNode=class extends O{constructor(...a){super(...a);const pm=this.port.postMessage.bind(this.port);this.port.postMessage=(m,t)=>{if(m.type==='on'||m.type==='off')NL.push(m.type+':'+m.note);pm(m,t)}}}})()"""
PK="(()=>{const a=new Float32Array(analyser.fftSize);analyser.getFloatTimeDomainData(a);let m=0;for(const v of a)m=Math.max(m,Math.abs(v));return m})()"
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page(viewport={'width':1300,'height':800});errs=[];pg.on('pageerror',lambda e:errs.append(str(e)));await pg.add_init_script(HOOK)
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(1000)
        await pg.click('#start');await pg.click('#machines button[data-m=tone]');await pg.wait_for_timeout(3000)
        print('note label:',await pg.inner_text('#noteV'),'value',await pg.evaluate("$('#note').value"),'noteName(60)=',await pg.evaluate("noteName(60)"))
        for lab in ('C3','C4','C5'):
            bt=pg.locator('.nbtn button',has_text=lab);box=await bt.bounding_box()
            await pg.mouse.move(box['x']+5,box['y']+5);await pg.mouse.down();await pg.wait_for_timeout(600)
            pk=round(await pg.evaluate(PK),3);await pg.mouse.up();await pg.wait_for_timeout(800)
            print(lab,'peak while held',pk,'after release',round(await pg.evaluate(PK),4))
        print(await pg.evaluate("NL"));await pg.screenshot(path='/tmp/btn.png',clip={'x':0,'y':0,'width':1300,'height':260})
        print(errs);await b.close()
asyncio.run(main())
