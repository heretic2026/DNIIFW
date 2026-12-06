import asyncio,glob
from playwright.async_api import async_playwright
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        await pg.add_init_script('try{Object.defineProperty(BaseAudioContext.prototype,"audioWorklet",{get(){return undefined}})}catch(e){}')
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1000)
        files=[f for pt in ['TREBLE5','CLANK4','ORCH1.'] for f in sorted(glob.glob('/mnt/user-data/uploads/*%s*'%pt)) if f.endswith('.dn2pst')]
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(5000)
        names=await pg.evaluate("[...$('#plist').options].map(o=>o.textContent)");print(names)
        for i,nm in enumerate(names):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(1200)
            if 'TREBLE5' in nm:
                print('synthT.ts', await pg.evaluate("JSON.stringify({port:synthT.ts.port,ptim:synthT.ts.ptim,pamt:synthT.ts.pamt,ptab:synthT.ts.ptab&&synthT.ts.ptab.length,play:synthT.ts.play})"))
                await pg.evaluate("mOn(60,100)");await pg.wait_for_timeout(300);await pg.evaluate("mOn(72,100)")
                tr=[]
                for k in range(8):
                    await pg.wait_for_timeout(15);tr.append(await pg.evaluate("(()=>{const v=synthT.vs.findIndex(s=>s.on&&s.note===72);return v<0?null:+synthT.vs[v].pc.toFixed(2)})()"))
                print(' Glide 60->72 (PTIM 12, AMNT 96):',tr);await pg.evaluate("mOff(60);mOff(72)");await pg.wait_for_timeout(300)
            if 'CLANK4' in nm:
                await pg.evaluate("mOn(60,100)");await pg.wait_for_timeout(100);a1=await pg.evaluate("(()=>{const dv=new DataView(X.memory.buffer);return [0,1,2,3].map(s=>dv.getInt32(606416+35764*s,true))})()")
                await pg.evaluate("mOn(64,100)");await pg.wait_for_timeout(100);a2=await pg.evaluate("(()=>{const dv=new DataView(X.memory.buffer);return [0,1,2,3].map(s=>dv.getInt32(606416+35764*s,true))})()")
                await pg.evaluate("TS.play=0");await pg.evaluate("mOn(67,100)");await pg.wait_for_timeout(100);a3=await pg.evaluate("(()=>{const dv=new DataView(X.memory.buffer);return [0,1,2,3].map(s=>dv.getInt32(606416+35764*s,true))})()")
                print(' CLANK4 MONO Slots nach 1./2. Note',a1,a2,' POLY danach',a3);await pg.evaluate("mOff(60);mOff(64);mOff(67);TS.play=2")
            if 'ORCH1' in nm:
                await pg.evaluate("mOn(48,100);mOn(84,100)");await pg.wait_for_timeout(200)
                print(' ORCH1 Keytrack PITCH ALL mods:',await pg.evaluate("JSON.stringify(synthT.vs.filter(s=>s.on).map(s=>[s.note,s.mods?[...s.mods]:null]))"));await pg.evaluate("mOff(48);mOff(84)")
        print('errors',errs);await b.close()
asyncio.run(main())
