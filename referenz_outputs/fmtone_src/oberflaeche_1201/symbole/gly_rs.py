# Ergänzung (01.12.2026): FM-DRUM-Ratio (Zeilen 0x111/0x115) mit Feinwert. Die Firmware schreibt die Ratio mit 3 bzw. 2 Nachkommastellen
# in das Symbol (zentriert, 3x5-Ziffern). Gespeichert: Hintergrund je Zeile + Text-Läufe über den Rohwert 0..32767 (aus 2x32768 Emulator-Aufrufen,
# gly_rt.py/gly_rt2.py; Zerlegung Text/Hintergrund für alle Läufe pixelgleich geprüft).
import json,base64,pickle
G=json.load(open('gly.json'));bgs,lay=pickle.load(open('/tmp/rt.pkl','rb'));S=json.load(open('/tmp/rtstr.json'))
blob=bytearray(base64.b64decode(G['F']));n=50
def pack(fr):
    bits=[c for row in fr for c in row];out=bytearray(n)
    for i,c in enumerate(bits):
        if c: out[i>>3]|=0x80>>(i&7)
    return bytes(out)
for r in ('111','115'):
    G['B'][r]=len(blob)//n;blob.extend(pack(bgs[r]))
d=[];p=0
for v,s in S: d.append(v-p);p=v
G['RS']={'d':d,'s':','.join(s for v,s in S)}
G['F']=base64.b64encode(bytes(blob)).decode()
json.dump(G,open('gly.json','w'),separators=(',',':'))
