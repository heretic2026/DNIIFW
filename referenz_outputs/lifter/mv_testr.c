#include <time.h>
#define RWT
#include "ft_liftr.c"
#include <stdio.h>
static uint8_t *L1, *L2;
static uint32_t W[512]; static int NW;
static int load(const char *p, uint32_t *w, uint8_t *l1, uint8_t *l2, uint8_t *d) {
    FILE *f = fopen(p, "rb"); if (!f) { perror(p); return -1; }
    uint32_t n; fread(&n, 4, 1, f); fread(w, 4, n, f); fread(l1, 1, 0x160000, f); fread(l2, 1, 0x100000, f); fread(d, 1, 0x200000, f); fclose(f); return (int)n;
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
int main(int argc, char **argv) {
    uint8_t *a1 = malloc(0x160000), *a2 = malloc(0x100000), *b1 = malloc(0x160000), *b2 = malloc(0x100000), *a3 = malloc(0x200000), *b3 = malloc(0x200000);
    uint32_t wa[512], wb[512];
    if (load(argv[1], wa, a1, a2, a3) < 0 || load(argv[2], wb, b1, b2, b3) < 0) return 2;
    vm_t *vm = calloc(1, sizeof *vm); vm->stop_pc = 0xffffffffu; vm->mode1 = 0;
    vm_map(vm, 0x240000, 0x160000, a1); vm_map(vm, 0x20000000, 0x100000, a2); vm_map(vm, 0x80400000, 0x200000, a3);
    set_vmstate(vm, wa);
    { uint32_t w0[512]; uint8_t *t1=malloc(0x160000),*t2=malloc(0x100000),*t3=malloc(0x200000); load(argv[5], w0, t1, t2, t3); int nv=atoi(argv[6]); set_vmstate(vm, w0); vm->I[3]+=4*nv; vm->I[4]+=0x234*nv; vm->I[5]+=0x234*nv; vm->pe[0].r[4]+=((uint64_t)(0x240*nv))<<8; vm->pe[0].r[14]+=((uint64_t)(0x240*nv))<<8; vm->pe[0].r[6]+=((uint64_t)(0x78*nv))<<8; vm->pe[0].r[8]+=((uint64_t)(0x234*nv))<<8; vm->pe[0].r[15]=((uint64_t)(0x10-nv))<<8; }
    uint32_t entry = (uint32_t)strtoul(argv[3], 0, 0);
    int reps = argc > 4 ? atoi(argv[4]) : 0;
    if (reps) { struct timespec t0,t1; clock_gettime(CLOCK_MONOTONIC,&t0); for (int r=0;r<reps;r++){ set_vmstate(vm, wa); vm->trap_code=0; fn_1c54c7(vm);} clock_gettime(CLOCK_MONOTONIC,&t1); printf("%.1f us/call\n", ((t1.tv_sec-t0.tv_sec)*1e9+(t1.tv_nsec-t0.tv_nsec))/reps/1000.0); return 0; }
    fn_1c54c7(vm);
    if (vm->trap_code) { printf("TRAP code %d at %#x: %s\n", vm->trap_code, vm->trap_pc, vm->trap_msg); }
    int bad = 0;
    for (int i = 0; i < 0x160000; i += 4) if (memcmp(a1 + i, b1 + i, 4)) { if (bad++ < 12) printf("L1 diff @%#x: got %08x want %08x\n", 0x240000 + i, *(uint32_t *)(a1 + i), *(uint32_t *)(b1 + i)); }
    for (int i = 0; i < 0x100000; i += 4) if (memcmp(a2 + i, b2 + i, 4)) { if (bad++ < 12) printf("L2 diff @%#x\n", 0x20000000 + i); }
    for (int i = 0; i < 0x200000; i += 4) if (memcmp(a3 + i, b3 + i, 4)) { if (bad++ < 12) printf("DDR diff @%#x: got %08x want %08x\n", 0x80400000 + i, *(uint32_t *)(a3 + i), *(uint32_t *)(b3 + i)); }
    if (argc>7) { FILE *o=fopen(argv[7],"w"); for(unsigned i=0;i<0x200000;i++) if(wst[i]==2){ uint32_t a = i<0x70000 ? 0x240000+4*i : 0x80400000+4*(i-0x70000); fprintf(o,"%x\n",a);} fclose(o);}
    printf("%s (%d mem mismatches)\n", bad ? "FAIL" : "PASS", bad); return bad != 0;
    uint32_t wg[512]; int n = 0;
    for (int i = 0; i < 16; i++) { uint64_t r = vm->pe[0].r[i]; uint64_t want = (uint64_t)wb[2*i] | ((uint64_t)wb[2*i+1] << 32); if (r != want) { printf("R%d got %010llx want %010llx\n", i, (unsigned long long)r, (unsigned long long)want); bad++; } }
    const char *nm[4] = {"I","M","L","B"}; uint32_t *rg[4] = {vm->I, vm->M, vm->L, vm->B};
    for (int g = 0; g < 4; g++) for (int i = 0; i < 16; i++) { uint32_t want = wb[32 + g*16 + i]; if (rg[g][i] != want) { printf("%s%d got %08x want %08x\n", nm[g], i, rg[g][i], want); bad++; } }
    int o = 32 + 64;
    if (vm->pe[0].astat != wb[o]) { printf("ASTAT got %x want %x\n", vm->pe[0].astat, wb[o]); }
    if (vm->pe[0].stky != wb[o+1]) { printf("STKY got %x want %x\n", vm->pe[0].stky, wb[o+1]); }
    if ((uint32_t)vm->lsp != wb[o+4] || (uint32_t)vm->pcsp != wb[o+5]) printf("depth lsp %d/%u pcsp %d/%u\n", vm->lsp, wb[o+4], vm->pcsp, wb[o+5]);
    printf("%s (%d mismatches)\n", bad ? "FAIL" : "PASS", bad);
    return bad != 0;
}
