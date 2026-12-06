import asyncio,glob,sys
from playwright.async_api import async_playwright
FB=len(sys.argv)>1 and sys.argv[1]=='fb'
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox','--autoplay-policy=no-user-gesture-required'])
        pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
        if FB: await pg.add_init_script('try{Object.defineProperty(BaseAudioContext.prototype,"audioWorklet",{get(){return undefined}})}catch(e){}')
        await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
        await pg.click('#start');await pg.wait_for_timeout(1000)
        for m in ['drum','tone','wave','swarm']:
            await pg.click('[data-m=%s]'%m);await pg.wait_for_timeout(1200)
            for j in [1,2,3]:
                o=await pg.evaluate("P.l%ddest.options"%j)
                print(m,'L%d'%j,len(o),'|'.join(o[:3]),'...',' '.join(o[-27:]) if j==3 else '')
        print('MULT',await pg.evaluate("P.l1mult.options.join(' ')"))
        files=[f for pt in ['ORCH1.','PADSOLPK1','CLANK4','TREBLE5','ORCH 5','ORCH17'] for f in sorted(glob.glob('/mnt/user-data/uploads/*%s*'%pt)) if f.endswith('.dn2pst')]
        await pg.set_input_files('#pfile',files);await pg.wait_for_timeout(5000)
        n=await pg.evaluate("$('#plist').options.length")
        for i in range(n):
            await pg.evaluate("(()=>{const s=$('#plist');s.selectedIndex=%d;s.dispatchEvent(new Event('change'))})()"%i);await pg.wait_for_timeout(900)
            name=await pg.evaluate("$('#pmsg').textContent")
            ts=await pg.evaluate("JSON.stringify({play:TS.play,prio:TS.prio,vc:TS.vcur,port:TS.port,ptim:TS.ptim,pamt:TS.pamt,st:TS.pstyle,kt:TS.kt.filter(e=>e.id).map(e=>e.id+':'+e.dep.toFixed(2)),vm:TS.vm.filter(e=>e.id).map(e=>e.id+':'+e.dep.toFixed(2))})")
            cells={}
            for x in ['x1','x2','x3']:
                await pg.evaluate("showLevel('%s')"%x);await pg.wait_for_timeout(150)
                cells[x]=await pg.evaluate("[...document.querySelectorAll('#grid .cell .nm')].map(e=>e.textContent).join(' | ')")
            pk=[]
            for nt in [48,72]:
                await pg.evaluate("mOn(%d,100)"%nt);await pg.wait_for_timeout(500);pk.append(round(await pg.evaluate("(()=>{let m=0;for(const v of scopeBuf)m=Math.max(m,Math.abs(v));return m})()"),3));await pg.evaluate("mOff(%d)"%nt);await pg.wait_for_timeout(300)
            print(name[8:40],ts,pk);print('   ',cells['x1']);print('   ',cells['x2']);print('   ',cells['x3'])
        await pg.evaluate("setBpm(90)");await pg.wait_for_timeout(200)
        print('bpm',await pg.evaluate("BPMV"),'errors',errs);await b.close()
asyncio.run(main())
