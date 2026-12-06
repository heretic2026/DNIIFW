# Welche Befehle und welcher Speicher werden von den Widget-Funktionen gebraucht? (für die eingebettete ColdFire-VM)
import sys,random,json,struct
sys.path.insert(0,'/home/claude/w/port/wid')
import wemu as W
from unicorn import *
from unicorn.m68k_const import *
mu=W.mu
code=set();reads=set()
def hc(uc,a,s,u): code.add((a,s))
def hr(uc,acc,a,s,v,u):
    if 0x40000000<=a<0x46000000 or 0x60000000<=a<H0: reads.add((a,s))
import emu_txt as E
H0=E.HEAP[0]
h1=mu.hook_add(UC_HOOK_CODE,hc);h2=mu.hook_add(UC_HOOK_MEM_READ,hr)
T=W.THIS;S=W.SCR;R=random.Random(1)
def rv(): return R.choice([0,1,255,256,R.randint(0,32767),R.randint(0,32767),32512,32767,R.randint(0,127)*256])
CALLS=[]
for i in range(60):
    for col,row in [(0,0),(0,1),(1,0),(2,0),(1,1)]:
        CALLS.append((0x400654ac,[T,S,col,row,R.choice([-1,rv()]),rv(),rv(),rv(),rv()]))
        CALLS.append((0x40065766,[T,S,col,row,rv(),rv(),rv(),R.choice([0,1])]))
        CALLS.append((0x400665dc,[T,S,col,row,rv(),rv()]))
        CALLS.append((0x4006604e,[T,S,col,row,rv(),rv(),rv()]))
        CALLS.append((0x40065d9e,[T,S,col,row,rv(),rv(),R.choice([0,-1,1,2,R.randint(2,32)])]))
        CALLS.append((0x4006626a,[T,S,col,row,rv(),rv(),R.choice([-1,1])]))
        CALLS.append((0x40016dbc,[T,S,2,0,R.randint(0,127),R.randint(0,127)]))
        CALLS.append((0x40016cee,[T,S,col,row,R.randint(0,120)*256+R.randint(0,255),R.randint(0,3)*256,R.choice([0,1])]))
    for x,y in [(46,34),(46,7),(47,34),(47,7)]:
        CALLS.append((0x40017854,[T,S,x,y,rv(),rv(),R.choice([0,rv()]),R.choice([-1,rv()]),R.choice([0,-1])]))
fails=0
for a,args in CALLS:
    try: W.call(a,args)
    except Exception as e: fails+=1
print('Aufrufe',len(CALLS),'Fehler',fails,'Befehle',len(code),'Lesezugriffe',len(reads))
json.dump({'code':sorted(code),'reads':sorted(reads)},open('/home/claude/w/port/wid/trace.json','w'))
