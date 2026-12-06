import re,sys
src=open(sys.argv[1]).read(); K=int(sys.argv[2]); pre=sys.argv[3]
out=[]
pos=0
pat=re.compile(r'^static void (\w+)\(vm_t \*vm\) \{\n(.*?)^\}\n',re.M|re.S)
for m in pat.finditer(src):
    out.append(src[pos:m.start()]); pos=m.end()
    name=m.group(1); body=m.group(2)
    g=re.search(r'^\s*goto L_([0-9a-f]+);\n',body,re.M); entry=g.group(1)
    rest=body[g.end():]
    rest=re.sub(r'goto L_([0-9a-f]+);',lambda k:'{ pc_ = 0x%su; continue; }'%k.group(1),rest)
    rest=re.sub(r'\bpend\b',name+'_pend',rest); rest=re.sub(r'\bptgt\b',name+'_ptgt',rest)
    rest=re.sub(r'\breturn;','return -1;',rest)
    # drop the original local-declaration line from header part
    parts=re.split(r'^(?=L_[0-9a-f]+:)',rest,flags=re.M)
    first=parts[0]; blocks=parts[1:]
    labels=[re.match(r'L_([0-9a-f]+):',b).group(1) for b in blocks]
    blocks=[re.sub(r'^L_([0-9a-f]+):','case 0x%su:'%re.match(r'L_([0-9a-f]+):',b).group(1),b) for b in blocks]
    # trailing statements after the last label block belong to it
    n=len(blocks); per=(n+K-1)//K
    chunks=[blocks[i:i+per] for i in range(0,n,per)]
    cl=[labels[i:i+per] for i in range(0,n,per)]
    out.append('static int %s_pend; static uint32_t %s_ptgt;\n'%(name,name))
    for ci,ch in enumerate(chunks):
        nxt='0x%su'%cl[ci+1][0] if ci+1<len(chunks) else '0u'
        out.append('static int %s_c%d(vm_t *vm, uint32_t pc_) {\n  xfer_t x;\n  for (;;) switch (pc_) {\n'%(name,ci)+''.join(ch)+'  return (int)%s;\n  default: return (int)pc_;\n  }\n}\n'%nxt)
    # fix: fallthrough between chunks
    # dispatcher
    d=['static void %s(vm_t *vm) {\n  uint32_t pc_ = 0x%su; %s_pend = 0; %s_ptgt = 0;\n  for (;;) {\n    int r;\n    switch (pc_) {\n'%(name,entry,name,name)]
    for ci in range(len(chunks)):
        d.append('      '+' '.join('case 0x%su:'%l for l in cl[ci])+' r = %s_c%d(vm, pc_); break;\n'%(name,ci))
    d.append('      default: vm->trap_code = 98; vm->trap_pc = pc_; return;\n    }\n    if (r < 0) return;\n    pc_ = (uint32_t)r;\n  }\n}\n')
    out.append(''.join(d))
out.append(src[pos:])
print(''.join(out))
