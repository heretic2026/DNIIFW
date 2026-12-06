/* ---------- Initialisierung und Schnittstelle ---------- */
static void voice_init(int v) {
    W *s = S[v];
    for (int k = 0; k < NW; k++) s[k].u = 0;
    s[1].f = 0.015625f; s[2].f = 1.f / (2 * FS);
    for (int k = 0; k < 4; k++) {
        W *o = s + 3 + 33 * k; o[0].f = 1.f; o[1].f = 261.626f; o[2].i = 0xbe700; o[3].i = 0xb29a; o[7].f = o[8].f = -uf(0x3f7e0000); o[11].f = uf(0x3f7e0000);
        o[21].i = o[22].i = -1; o[23].i = o[24].i = -2;
    }
    s[3 + 22].i = -1; s[36 + 22].i = 0; s[69 + 22].i = 0; s[36 + 23].i = -1; s[36 + 24].i = 0; s[69 + 23].i = -1; s[69 + 24].i = 0;   /* (frische Zeiger wie Firmware, werden vom ersten Update ersetzt) */
    s[33].i = 1; s[34].i = 2; s[66].i = 4; s[67].i = 4; s[99].i = 3; s[100].i = 4; s[132].i = 4; s[133].i = 4;
    s[138].u = 0x3c00; s[139].f = s[140].f = s[141].f = uf(0x3f7e0000); s[142].f = 440.f; s[143].f = 81.f * 48000.f / FS;
    for (int k = 0; k < 30; k++) DC[v][k].u = 0; DC[v][12].i = DC[v][13].i = 1;
    for (int k = 0; k < 40; k++) REC[v][k] = 0;
}
__attribute__((export_name("ft_init"))) void ft_init(float fs) { FS = fs; ATK = fs < 46000.f ? ATKT44 : ATKT; DEC = fs < 46000.f ? DECT44 : DECT; for (int v = 0; v < NV; v++) voice_init(v); }
__attribute__((export_name("ft_vinit"))) void ft_vinit(int v) { voice_init(v); }
__attribute__((export_name("ft_rec"))) float *ft_rec(int v) { return REC[v]; }
__attribute__((export_name("ft_out"))) float *ft_out(int v) { return OUT[v]; }
__attribute__((export_name("ft_state"))) W *ft_state(int v) { return S[v]; }
__attribute__((export_name("ft_dcst"))) W *ft_dcst(int v) { return DC[v]; }
__attribute__((export_name("ft_buf"))) float *ft_buf(void) { return &BUF[0][0]; }
__attribute__((export_name("ft_mixo"))) float *ft_mixo(void) { return MIXO; }
/* ein Block: note = Note (Halbtöne, auch gebrochen), on/off = Gate-Ereignis in diesem Block */
__attribute__((export_name("ft_block"))) float *ft_block(int v, float note, int on, int off) {
    W *s = S[v];
    s[138].u = (uint32_t)(int32_t)(note * 256.f + (note >= 0 ? 0.5f : -0.5f)) & 0xffff;
    if (on) { for (int k = 0; k < 12; k++) DC[v][k].u = 0; s[137].u = 0x100; }
    if (off) s[137].u = 0x10000;
    ft_prep_v(s, REC[v]);
    ft_disp_v(s, REC[v], MIXO);
    ft_dcm_v(DC[v], MIXO, OUT[v]);
    return OUT[v];
}
