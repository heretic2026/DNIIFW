# erzeugt wt_tabs.h: Hüllkurven-/Filterkoeffizienten der WaveTone-Stimme für 48 kHz und 44,1 kHz (privat, nur eingebettet)
import json,struct,math
d=json.load(open('/tmp/gl/wt_dtabs.json'));f=lambda u:struct.unpack('<f',struct.pack('<I',u))[0]
fb=lambda x:struct.unpack('<I',struct.pack('<f',x))[0]
atk=[f(u) for u in d['atk']];dec=[f(u) for u in d['dec']];hold=d['hold'];bw=[f(u) for u in d['bw']]
r=48000/44100
out=['/* WaveTone: Koeffizienten (48 kHz wie Firmware; 44,1 kHz zeitgleich umgerechnet) */']
def arr(n,t,v,fmt):out.append('static const %s %s[%d]={%s};'%(t,n,len(v),','.join(fmt(x) for x in v)))
arr('ATK48','uint32_t',[fb(x) for x in atk],hex)
arr('DEC48','uint32_t',[fb(x) for x in dec],hex)
arr('HLD48','int32_t',hold,str)
arr('BW48','uint32_t',[fb(x) for x in bw],hex)
arr('ATK44','uint32_t',[fb(x*r) if x>-1 else fb(-1.0) for x in atk],hex)     # -1/N -> -1/(N*44100/48000)
arr('DEC44','uint32_t',[fb(-(abs(x)**r)) for x in dec],hex)                    # Abklingfaktor je Sample
arr('HLD44','int32_t',[max(1,round(h/r)) if h<480000 else 441000 for h in hold],str)
arr('BW44','uint32_t',[fb(x**r) for x in bw],hex)                               # Polstellen exp(-w/fs)
open('wt_tabs.h','w').write('\n'.join(out)+'\n')
print(atk[:4],[x*r for x in atk[:4]],hold[:4])
