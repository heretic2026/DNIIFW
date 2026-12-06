import re,sys
src=sys.argv[1]; pre=sys.argv[2]; per=int(sys.argv[3])
L=open(src).read().split('\n')
# split into top-level blocks starting at lines beginning with 'static '
starts=[i for i,l in enumerate(L) if l.startswith('static ')]
blocks=[]
for a,b in zip(starts,starts[1:]+[len(L)]): blocks.append('\n'.join(L[a:b]))
chunk=[];main=[];decl=[]
rx=re.compile(r'^static int (%s__\w+?_c\d+)\(vm_t \*vm, uint32_t pc_\)'%pre)
for b in blocks:
    m=rx.match(b)
    if m:
        chunk.append(b.replace('static int','int',1)); decl.append('int %s(vm_t *vm, uint32_t pc_);'%m.group(1))
    else:
        m2=re.match(r'^static void (%s__\w+)\(vm_t \*vm\)( \{|;)'%pre,b)
        if m2:
            decl.append('void %s(vm_t *vm);'%m2.group(1))
            if m2.group(2)==' {': main.append(b.replace('static void','void',1))
        else:
            m3=re.match(r'^static int (%s__\w+_pend); static uint32_t (\w+);'%pre,b)
            if m3:
                decl.append('extern int %s; extern uint32_t %s;'%(m3.group(1),m3.group(2)))
                main.append('int %s; uint32_t %s;'%(m3.group(1),m3.group(2)))
            else: raise SystemExit('unhandled block: '+b[:100])
hdr='#pragma once\n'+'\n'.join(decl)+'\n'
open('%s_hdr.h'%pre,'w').write(hdr)
open('%s_main.c'%pre,'w').write('#include "%s_hdr.h"\n'%pre+'\n'.join(main)+'\n')
n=0
for i in range(0,len(chunk),per):
    open('%s_u%d.c'%(pre,n),'w').write('#define WSHIM 1\n#include "lift_core_w.c"\n#include "%s_hdr.h"\n'%pre+'\n'.join(chunk[i:i+per])+'\n'); n+=1
print(n,'units',len(chunk),'chunks')
