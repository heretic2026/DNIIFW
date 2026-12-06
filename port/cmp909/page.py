# Seite: Preset laden, C4 Vel 100, Gate 0,3 s, 1,5 s; FM DRUM über die Kette X, Tonmaschinen über eine Hauptthread-Synth mit der Logik der Seite
import asyncio,sys,json
from playwright.async_api import async_playwright
JS_T=open('/home/claude/w/port/bench/pw_render.py').read().split('JS=r"""')[1].split('"""')[0].replace('const n=nchDest(j); const d=+V["l"+j+"dest"]||0; const id=d>=n&&DL_[d-n]?DL_[d-n][0]:-1;','const n=0; const d=+V["l"+j+"dest"]||0; const e=destList(j)[d]; const id=e&&e.syn?e.id:(e&&e.key==="#vol"?96:-1);')
JS_D_OLD=r"""async(a)=>{AC.suspend();const out=[],N=Math.round(44100*a.dur/128),off=Math.round(44100*a.hold/128);
 dOn(a.note,a.vel);for(let b=0;b<N;b++){if(b===off)dOff(a.note);dlPre();X.render();dlPost();const o=new Int16Array(X.memory.buffer,X.outbuf(),256);const vg=volG(VOLV);for(let i=0;i<256;i+=2)out.push(o[i]/8192*vg*0.6)}return {out}}"""
import os
NOLFO=os.environ.get('NOLFO') is not None
SUF=('_nolfo' if NOLFO else '')+os.environ.get('XSUF','')
JS_D=r"""async(a)=>{const A=await toneAssets();const SynthC=new Function($("#synthsrc").textContent+";return Synth")();
 const S=new SynthC(44100,A.dd,A.w,A.wt,A.sw);S.setChain("state",chainSafe("state",JSON.stringify(V)));const R=Uint8Array.from(DREC);const u=Math.round(VOLV*256);R[220]=u>>8;R[221]=u&255;S.setPreset({},Array.from(R),true,2);
 S.setTrack({...TS,ptab:PTAB});for(const j of [1,2,3]){const e=destList(j)[+V["l"+j+"dest"]||0];S.setToneLfo(j-1,e&&e.key==="#vol"?96:-1,+V["l"+j+"dep"]||0)}
 S.maxVoices=16;S.gain=0.6;const out=[],N=Math.round(44100*a.dur/128),off=Math.round(44100*a.hold/128);S.noteOn(a.note,a.vel/127);
 for(let i=0;i<N;i++){if(i===off)S.noteOff(a.note);S.genChunk();for(let k=0;k<128;k++)out.push(S.mixL[k]*S.gain/32768)}return {out}}"""
async def main():
    async with async_playwright() as p:
        b=await p.chromium.launch(executable_path='/usr/bin/google-chrome',args=['--no-sandbox'])
        for f in open('list.txt').read().split():
            n=f.split('/')[-1].split('-',1)[1].replace('.dn2pst','')
            pg=await b.new_page();errs=[];pg.on('pageerror',lambda e:errs.append(str(e)))
            await pg.goto('file:///home/claude/w/port/bench/dn_synth.html');await pg.wait_for_timeout(800)
            await pg.click('#start');await pg.wait_for_timeout(1200)
            await pg.set_input_files('#pfile',f);await pg.wait_for_timeout(2500)
            m=await pg.evaluate("CURM")
            if NOLFO: await pg.evaluate("(()=>{for(const j of [1,2,3]){V['l'+j+'dep']=0;setP('l'+j+'dep',0);V['l'+j+'dest']=0;setP('l'+j+'dest',0)}TS.kt=TS.kt.map(e=>({id:0,dep:0}));TS.vm=TS.vm.map(e=>({id:0,dep:0}));sendTS()})()")
            if os.environ.get('WOVR'):
                await pg.evaluate("(o=>{const R=CURM==='swarm'?SREC:WREC;for(const k in o){const v=o[k];R[28+2*k]=v>>8;R[29+2*k]=v&255}})("+os.environ['WOVR']+")")
            a={'note':60,'vel':100,'dur':1.5,'hold':0.3,'tweak':({'l1dep':0,'l2dep':0,'l3dep':0,'l1dest':0,'l2dest':0,'l3dest':0} if NOLFO else None)} if m=='drum' else {'note':60,'vel':100,'dur':1.6,'hold':0.4,'tweak':dict(({'l1dep':0,'l2dep':0,'l3dep':0,'l1dest':0,'l2dest':0,'l3dest':0} if NOLFO else {}),**json.loads(os.environ.get('TWEAK','{}')))}
            r=await pg.evaluate(JS_D if m=='drum' else JS_T,a)
            json.dump(r['out'],open('pg_%s%s.json'%(n,SUF),'w'));print(n,m,len(r['out']),errs);await pg.close()
        await b.close()
asyncio.run(main())
