#include <time.h>
#define RWT
#include "ft_liftr2.c"
#include "pp_body_r2.c"
#include <stdio.h>
#include "regtmpl.h"
#define NWD 0x200000
static uint8_t *m1,*m2,*m3;
static uint32_t W0[512];
static int load(const char *p, uint32_t *w, uint8_t *l1, uint8_t *l2, uint8_t *d) {
    FILE *f = fopen(p, "rb"); if (!f) { perror(p); exit(2); }
    uint32_t n; if(fread(&n, 4, 1, f)!=1) exit(2); if(fread(w, 4, n, f)!=n) exit(2);
    if(fread(l1, 1, 0x160000, f)!=0x160000) exit(2); if(fread(l2, 1, 0x100000, f)!=0x100000) exit(2); if(fread(d, 1, 0x200000, f)!=0x200000) exit(2); fclose(f); return (int)n;
}
static void set_vmstate(vm_t *vm, const uint32_t *w) {
    int n = 0;
    for (int i = 0; i < 16; i++) { vm->pe[0].r[i] = (uint64_t)w[n] | ((uint64_t)w[n + 1] << 32); n += 2; }
    for (int i = 0; i < 16; i++) vm->I[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->M[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->L[i] = w[n++];
    for (int i = 0; i < 16; i++) vm->B[i] = w[n++];
    vm->pe[0].astat = w[n++]; vm->pe[0].stky = w[n++]; vm->mode1 = w[n++]; vm->lcntr = w[n++];
    vm->lsp = (int)w[n++]; vm->pcsp = (int)w[n++]; vm->ssp = (int)w[n++];
    for (int i = 0; i < LSTK_N; i++) { vm->lstk[i].end = w[n++]; vm->lstk[i].start = w[n++]; vm->lstk[i].count = w[n++]; uint32_t t = w[n++]; vm->lstk[i].term = t & 0xff; vm->lstk[i].counted = (t >> 8) & 1; }
    for (int i = 0; i < PCSTK_N; i++) vm->pcstk[i] = w[n++];
}
static void tmpl(vm_t *vm, const uint32_t *B, const uint32_t *D, int v) {
    uint32_t w[512]; int k=v-1;
    for (int r=0;r<16;r++){ uint64_t b=((uint64_t)B[2*r+1]<<32)|B[2*r], d=((uint64_t)D[2*r+1]<<32)|D[2*r]; uint64_t x=(b+(uint64_t)(int64_t)k*d)&0xffffffffffull; w[2*r]=(uint32_t)x; w[2*r+1]=(uint32_t)(x>>32); }
    for (int i=32;i<(int)(sizeof(DISP_BASE)/4);i++) w[i]=B[i]+(uint32_t)k*D[i];
    set_vmstate(vm,w);
}
static uint32_t wa(unsigned i){ return i<0x70000u ? 0x240000u+4*i : 0x80400000u+4u*(i-0x70000u); }
static uint32_t rdw(uint32_t a){ if(a>=0x80400000u) return *(uint32_t*)(m3+(a-0x80400000u)); return *(uint32_t*)(m1+(a-0x240000u)); }
static int NV=16; static uint32_t *EXA=0; static int NEX=0; static uint32_t *CALLS=0; static int CALLB=0;
static void inject(int b,int ci){ if(!CALLS||b>=CALLB) return; uint32_t *src=CALLS+((size_t)(b*32+ci))*NEX; for(int i=0;i<NEX;i++){ uint32_t a=EXA[i]; uint8_t *d=a>=0x80400000u?m3+(a-0x80400000u):m1+(a-0x240000u); memcpy(d,&src[i],4);} } static uint32_t *RGW=0; static int RGN=0,RGB=0; static int CURB=0;
static void runblock(vm_t *vm, int nd) {
    for (int v=0; v<NV; v++){ inject(CURB,v); if(RGW&&CURB<RGB) set_vmstate(vm,RGW+((size_t)(0*RGB*16+CURB*16+v))*RGN); else tmpl(vm,PREP_BASE,PREP_DELTA,v); vm->trap_code=0; pp__1c4f04(vm); if(vm->trap_code){printf("TRAP prep v%d %d pc %x\n",v,vm->trap_code,vm->trap_pc);} }
    for (int v=0; v<NV && v<nd; v++){ inject(CURB,16+v); if(RGW&&CURB<RGB) set_vmstate(vm,RGW+((size_t)(1*RGB*16+CURB*16+v))*RGN); else tmpl(vm,DISP_BASE,DISP_DELTA,v); vm->trap_code=0; fn_1c54c7(vm); if(vm->trap_code){printf("TRAP disp v%d %d\n",v,vm->trap_code);} }
}
int main(int argc,char**argv){
    if(getenv("REGS")){ FILE*f=fopen(getenv("REGS"),"rb"); uint32_t h[2]; fread(h,4,2,f); RGN=h[0]; RGB=h[1]; RGW=malloc((size_t)2*RGB*16*RGN*4); fread(RGW,4,(size_t)2*RGB*16*RGN,f); fclose(f);} 
    if(getenv("EXTIN")){ FILE*f=fopen(getenv("EXTIN"),"r"); EXA=malloc(4*0x100000); unsigned a; while(fscanf(f,"%x",&a)==1) EXA[NEX++]=a; fclose(f);
        f=fopen(getenv("CALLSIN"),"rb"); uint32_t h; if(fread(&h,4,1,f)!=1) return 3; CALLB=h; CALLS=malloc((size_t)CALLB*32*NEX*4); if(fread(CALLS,4,(size_t)CALLB*32*NEX,f)!=(size_t)CALLB*32*NEX) return 3; fclose(f); }
    const char *pre=argv[1]; int N=atoi(argv[2]); if(argc>3) NV=atoi(argv[3]);
    m1=malloc(0x160000); m2=malloc(0x100000); m3=malloc(0x200000);
    uint8_t *t1=malloc(0x160000),*t2=malloc(0x100000),*t3=malloc(0x200000),*p1=malloc(0x160000),*p3=malloc(0x200000);
    vm_t *vm=calloc(1,sizeof *vm); vm->stop_pc=0xffffffffu; vm->mode1=0; vm->no_fast=getenv("NOFAST")?1:0;
    vm_map(vm,0x240000,0x160000,m1); vm_map(vm,0x20000000,0x100000,m2); vm_map(vm,0x80400000,0x200000,m3);
    static unsigned char U[NWD], Wr[NWD]; char fn[256]; uint32_t w[512];
    for (int b=0;b<N;b++){
        sprintf(fn,"%s_P%02d.snap",pre,b); load(fn,w,m1,m2,m3);
        memcpy(p1,m1,0x160000); memcpy(p3,m3,0x200000); memset(wst,0,sizeof wst);
        CURB=b; runblock(vm,16);
        { sprintf(fn,"%s_E%02d.snap",pre,b); load(fn,w,t1,t2,t3); int bad=0,nch=0;
          for(unsigned i=0;i<0xf0000u;i++){ uint32_t a=wa(i); uint32_t o= a>=0x80400000u? *(uint32_t*)(p3+(a-0x80400000u)) : *(uint32_t*)(p1+(a-0x240000u)); uint32_t g=rdw(a); if(o!=g){ nch++; uint32_t e= a>=0x80400000u? *(uint32_t*)(t3+(a-0x80400000u)) : *(uint32_t*)(t1+(a-0x240000u)); if(g!=e){ if(bad<4) printf("  A blk %d @%08x start %08x got %08x want %08x\n",b,a,o,g,e); bad++; } } }
          printf("A block %d: %d words changed natively, %d differ from VM end state\n",b,nch,bad); }
        for(unsigned i=0;i<NWD;i++){ if(wst[i]==2) U[i]=1; uint32_t a=wa(i); if(i<0x70000u||(i>=0x70000u&&i<0xf0000u)){ uint32_t o= a>=0x80400000u? *(uint32_t*)(p3+(a-0x80400000u)) : *(uint32_t*)(p1+(a-0x240000u)); if(o!=rdw(a)) Wr[i]=1; } }
    }
    unsigned nu=0,nw=0,ne=0; for(unsigned i=0;i<NWD;i++){ nu+=U[i]; nw+=Wr[i]; ne+=(U[i]&&!Wr[i]); }
    printf("inputs %u written %u external(inputs not written) %u\n",nu,nw,ne);
    if(getenv("EXTOUT")){ FILE*o=fopen(getenv("EXTOUT"),"w"); for(unsigned i=0;i<0xf0000u;i++) if(U[i]&&!Wr[i]) fprintf(o,"%x\n",wa(i)); fclose(o); }
    // pass 2
    sprintf(fn,"%s_P%02d.snap",pre,0); load(fn,w,m1,m2,m3);
    int tot=0;
    for (int b=0;b<N;b++){
        if(b>0){ sprintf(fn,"%s_P%02d.snap",pre,b); load(fn,w,t1,t2,t3); sprintf(fn,"%s_E%02d.snap",pre,b-1); load(fn,w,p1,t2,p3); int ni=0;
            for(unsigned i=0;i<0xf0000u;i++) if(U[i]){ uint32_t a=wa(i); uint8_t *d=a>=0x80400000u?m3+(a-0x80400000u):m1+(a-0x240000u); uint8_t *s=a>=0x80400000u?t3+(a-0x80400000u):t1+(a-0x240000u); uint8_t *e=a>=0x80400000u?p3+(a-0x80400000u):p1+(a-0x240000u); if(memcmp(s,e,4)){ memcpy(d,s,4); if(b<3&&ni<40) printf("  inject @%08x %08x -> %08x\n",a,*(uint32_t*)e,*(uint32_t*)s); ni++; } }
            printf("  block %d: %d external input words injected\n",b,ni); }
        CURB=b; runblock(vm,16);
        if(1){ sprintf(fn,"%s_E%02d.snap",pre,b); load(fn,w,t1,t2,t3); int bad=0;
            for(unsigned i=0;i<0xf0000u;i++) if(Wr[i]){ uint32_t a=wa(i); uint32_t g=rdw(a); uint32_t e= a>=0x80400000u? *(uint32_t*)(t3+(a-0x80400000u)) : *(uint32_t*)(t1+(a-0x240000u)); if(g!=e){ if(bad<3&&b<4) printf("  blk %d diff @%08x got %08x want %08x\n",b,a,g,e); bad++; } }
            printf("block %d -> state vs VM: %d mismatches\n",b,bad); tot+=bad; }
    }
    printf("%s\n",tot?"FAIL":"PASS"); return tot!=0;
}
