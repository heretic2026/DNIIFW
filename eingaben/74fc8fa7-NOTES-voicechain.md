# Stimmen-Kette (FLTR / AMP / FX) -> C: Stand 2026-11-04 (privat, Elektron-Daten nicht weitergeben)

Arbeitsverzeichnis: /home/claude/work (Kopie von dn2-cfw + fmdrum + tools/fmd). Neue Werkzeuge: tools/vc/.
Python: /home/claude/work/src/dn2-cfw/vendor/digikit/.venv/bin/python (= python3.12), `S=/home/claude/work`.
sharcvm: Lese-Watch ergaenzt (vm_set_rwatch / vm_get_rwatch in sharcvm.c).

## Entscheidungen des Users
- SRR (Sample-Rate-Reduktion) faellt weg. Send-Effekte faellt weg.
- Pflicht-Filter: Multimode, Equalizer, Comb+ (Comb- teilt den Code mit Comb+).

## Filter-Typ pro Stimme: Frame-Wort 0xb4 + 2*v  (Wert 0..5)
| Wert | DN2-Typ (Reihenfolge der Deskriptoren, Gruppen 5..0xa) | DSP-Code (Funktionen) |
|---|---|---|
| 0 | Multimode (FREQ/RESO/TYPE) | 0xb82342 (Zustand 0x2505a0 + 0xcc*v), 0xb81e1f/0xb82096 (Prep) |
| 1 | Lowpass 4 (FREQ/RESO) | 0xb80f2e, 0xb81144 |
| 2 | Equalizer (FREQ/GAIN/Q) | 0x1c1226, 0xb81a16, 0xb81b45 |
| 3 | Comb- (FREQ/FDBK/LPF) | 0xb80607, 0xb806f5, 0xb80e54 |
| 4 | Legacy LP/HP (FREQ/RESO/TYPE 0..2) | 0xb81526, 0xb81734, 0x1c9b73 |
| 5 | Comb+ | wie 3 |
(Zuordnung 3/5 = Comb: beide teilen den Code. Die Reihenfolge 0..5 = Gruppen 5..0xa ist abgeleitet, noch am Klang zu bestaetigen.)
Record-Wort w119 = Typ-Index fuer die Sprungtabelle 0x8052dbc0 (<7).

## Reihenfolge nach der Synthese (voice function 0x1c8ef1, ab 0x1c9448), je 16 Stimmen, Puffer 0x804acf90 + 0x80*v
1. 0xb8251b   Zustand 0x250020 + 0x14*v           (noch unbekannt: BR/OD-Stufe? pruefen)
2. 0x1cdb56   Zustand 0x24fa20 + 0x60*v, mit 1/32 (0x1c06ba)   (noch unbekannt)
3. 0xb80c39   Zustand 0x24f320 + 0x70*v, ruft 0xb809f2 2x (Einpol-Filter / DC?)
4. 0xb81368   Zustand 0x2533e0 + 0x20*v           (Base-Width-Filter? pruefen)
5. Filter-Maschine (Tabelle oben), Zustand 0x2505a0 + 0xcc*v (Multimode)
6. 0xb80345   Zustand 0x2547a0 + 0x2c*v, mit 1/32   (AMP/VOL/PAN-Rampe? pruefen)
Vorab im Prep (vor dem Rendern): 0xb82096 (0x1c9268), 0xb813e8 (0x1c929b, Base/Width-Koeffizienten, schon als noise_coef portiert), 0xb8028c (0x1c92b0).

## Frame-Slot k -> Record-Wort (voice record 0x2554b8 + 0x234*v, Wort w = Byte/4)
Umwandlung Frame -> Record: 0x1c2712 (0x1c2b20..0x1c2c90).
FLTR: k66 TYPE/Q w114, k67 FREQ w115, k68 RESO/GAIN/FDBK w116
FLTR ENV: k69 ENV w129, k70 DEL w123, k71 ATK w124, k72 DEC w125, k73 SUS w126, k74 REL w127, k75 RSET w128,
          k76 BASE w120, k77 WDTH w121, k78 BW.RT w122, k79 KEY.T w130
AMP: k81 ATK w132, k82 HOLD w133, k83 DEC w134, k84 SUS w135, k85 REL w136, k89 PAN w140, k90 VOL w138,
     k91 MODE w131 (Byte), k92 RSET w137 (Byte)
FX: k95 BR w113 (Byte 0), k97 SR.RT w113 (Byte 1), k96 SRR w112 (faellt weg)
    k93 PTIM w110, k94 PORT w111
Offen: OVER (k98) und OD.RT (k99) liegen NICHT im 0x92-Byte-Slot (k25..97). Wo sie hinkommen, ist offen.
Globales Frame-Wort 0x74 -> w139 (noch zu benennen).

## Naechste Schritte
1. Stufen 1-3, 6 identifizieren (Sensitivitaet gegen BR, OD, VOL, PAN, ATK ... einzeln messen).
2. Gemeinsame Kette als C: Hüllkurven (FLTR/AMP), Base-Width, Amp/Pan/Vol, BR, OD. Pruefen wie bei FM DRUM (Zustand + Ausgabe je Block, Fuzz-Szenarien).
3. Multimode, dann Equalizer, dann Comb+/-.
4. Lowpass 4 / Legacy nur auf Wunsch.
Werkzeuge: tools/vc/{db.py (Disasm/Aufrufe), calls.py (Aufrufe+Argumente), fprof.py, lst.py (Listing mit Treffern), kmap.py (k->Record)}.
