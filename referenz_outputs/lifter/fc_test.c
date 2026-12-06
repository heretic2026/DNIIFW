#include "lift_core.c"
#include <stdio.h>
static uint64_t rng=88172645463325252ull; static uint64_t rnd(){ rng^=rng<<13; rng^=rng>>7; rng^=rng<<17; return rng; }
int main(){
  vm_t *vm=calloc(1,sizeof *vm); int bad=0; long n=0;
  uint32_t ints[]={0,1,0xffffffffu,0x80000000u,0x7fffffffu,2,0x40000000u,0xc0000000u,0x00ffffffu,0x01000001u};
  uint32_t fl[]={0,0x80000000u,0x3f800000u,0x4f000000u,0xcf000000u,0x4effffffu,0xceffffffu,0x4f000001u,0xcf000001u,0x7f800000u,0xff800000u,0x7f800001u,0xffc00000u,0x00400000u,0x80000001u,0x4b800000u,0x3f000000u,0xbf800000u};
  for (int it=0; it<300000; it++) {
    int op = (it&1) ? OP_FLOAT : OP_TRUNC;
    uint32_t x;
    int pick = rnd()%4;
    if (op==OP_FLOAT) x = pick==0 ? ints[rnd()%10] : (uint32_t)(rnd()>>(rnd()%32));
    else x = pick==0 ? fl[rnd()%18] : pick==1 ? (uint32_t)rnd() : (uint32_t)((fl[rnd()%18]&0xff800000u) | (rnd()&0x7fffff));
    for (int mode=0; mode<4; mode++) {
      insn_t in; memset(&in,0,sizeof in); in.kind=K_COMPUTE; in.cond=31; in.ncomp=1; in.ckind=CK_SINGLE; in.cs[0].op=op; in.cs[0].x=1; in.cs[0].d=2;
      uint32_t m1 = (vm->mode1 & ~(M1_RND32|M1_TRUNC|M1_ALUSAT)) | ((mode&1)?M1_RND32:0) | ((mode&2)?M1_TRUNC:0);
      uint32_t astat0=(uint32_t)rnd()&0xff0fffffu, stky0=(uint32_t)rnd();
      static vm_t A_,B_; vm_t *pa=&A_, *pb=&B_; memset(&pa->pe[0],0,sizeof pa->pe[0]); pa->trap_code=0; pa->mode1=m1; pa->pe[0].r[1]=from32(x); pa->pe[0].astat=astat0; pa->pe[0].stky=stky0; pa->pe[0].r[2]=0x1234;
      pb->mode1=pa->mode1; pb->no_fast=0; pb->trap_code=0; pb->pe[0]=pa->pe[0];
      exec_compute_slow(pa,0,&in);
      int ok = fast_compute(pb,0,&in.cs[0]);
      n++;
      if (ok && (pa->pe[0].r[2]!=pb->pe[0].r[2] || pa->pe[0].astat!=pb->pe[0].astat || pa->pe[0].stky!=pb->pe[0].stky)) { if (bad++<10) printf("DIFF op %d x=%08x mode=%d: slow r=%010llx a=%x s=%x  fast r=%010llx a=%x s=%x\n",op,x,mode,(unsigned long long)pa->pe[0].r[2],pa->pe[0].astat,pa->pe[0].stky,(unsigned long long)pb->pe[0].r[2],pb->pe[0].astat,pb->pe[0].stky); }
    }
  }
  printf("%ld cases, %d diffs\n",n,bad); return bad!=0;
}
