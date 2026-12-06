/* SPDX-License-Identifier: GPL-2.0-or-later */
/* dnvoice.h - one Digitone II voice for the Move port (private): FM DRUM -> BR -> OD/Base-Width/Multimode (routing) -> Amp.
 * No PAN/VOL (the host does that). 48 kHz, 32-sample blocks. */
#ifndef DNVOICE_H
#define DNVOICE_H
#include "fmdrum.h"
#include "fltr1.h"
typedef struct { FmdVoice fmd; Fltr1 fl; Fltr1Knobs kn; float note; } DnVoice;
void dnv_init(DnVoice *v);                       /* defaults: filter open (LP, FREQ 127), amp ADSR neutral (hold open) */
void dnv_note_on(DnVoice *v, float midi_note);   /* starts FM DRUM, filter envelope, amp envelope (next block) */
void dnv_note_off(DnVoice *v);                   /* releases the filter and amp envelopes */
void dnv_block(DnVoice *v, float *out);          /* FMD_BLOCK samples */
#endif
