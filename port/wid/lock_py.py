import sys,json
sys.path.insert(0,'/home/claude/w/port/wid')
import wemu as W
from unicorn import *
from unicorn.m68k_const import *
mu=W.mu
fn=int(sys.argv[1],16);args=json.loads(sys.argv[2]);N=int(sys.argv[3])
log=[]
RG=[UC_M68K_REG_D0+i for i in range(8)]+[UC_M68K_REG_A0+i for i in range(8)]
def hc(uc,a,s,u):
    if len(log)<N: log.append([a]+[uc.reg_read(r)&0xffffffff for r in RG])
h=mu.hook_add(UC_HOOK_CODE,hc)
# gleiche Adressen wie die VM: Argumente this/ctx ersetzen wir nicht – nur Register vergleichen relativ
try: W.call(fn,[W.THIS,W.SCR]+args)
except Exception as e: print('err',e)
json.dump({'log':log,'THIS':W.THIS,'SCR':W.SCR,'FB':W.FB},open('/tmp/gl/lock_py.json','w'))
