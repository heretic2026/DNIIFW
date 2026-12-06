#include "dnvoice.h"
#include <string.h>
void dnv_init(DnVoice *v)
{
    memset(v, 0, sizeof *v);
    fmd_init(&v->fmd); fltr1_init(&v->fl);
    Fltr1Knobs *k = &v->kn;
    k->type = 0; k->freq = 127; k->base = 0; k->wdth = 127; k->reso = 0; k->env = 64; k->keyt = 0; k->sus = 127; k->dec = 64; k->rel = 64;
    k->use_amp = 1; k->amode = 1; k->aatk = 0; k->adec = 127; k->asus = 127; k->arel = 40; k->ahold = 127; k->arset = 0;
    v->note = 48.0f;
}
void dnv_note_on(DnVoice *v, float n) { v->note = n; fmd_note_on(&v->fmd, (int32_t)(n * 256.0f)); fltr1_gate(&v->fl, 1); }
void dnv_note_off(DnVoice *v) { fltr1_gate(&v->fl, 0); }
void dnv_block(DnVoice *v, float *out)
{
    float x[FMD_BLOCK];
    fmd_block(&v->fmd, x);
    fltr1_process(&v->fl, &v->kn, v->note, x, out);
}
