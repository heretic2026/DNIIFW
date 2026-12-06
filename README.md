# DNIIFW – Digitone II Testbank / Panel (privat)

Arbeitsstand komplett, damit kein Handoff und keine Quellen-Zips mehr nötig sind. Repo ist privat.

- `vst/` – VST3-Quellen (JUCE 8.0.12, cmake, VS 2022): `core/` (Klangkern wasm2c, UI-Kern, Patch/Engine), `plugin/` (Testbank + Panel). Siehe `vst/LIESMICH_aktuell.txt` (v13–v22).
- `chain/` – Patch-Skripte der Wasm-Kette (dn2q→…→dn2w); `port/bench/` – Wasm-Stufen, Testbank-HTML, Messskripte.
- `dfe/`, `digikit/`, `dn2-cfw/` (ohne `out`, `vendor`) – Analyse, Werkzeuge, Dokumente.
- `hardware_data/` – Hardware-Aufnahmen (EQTEST, Random-LFO, 909-Presets); `uploads_presets/` – .dn2pst; `eingaben/` – sonstige Eingaben; `referenz_outputs/` – Referenz-HTML (`digitone_fm_tone_drum.html` unverändert lassen), Grafiken.
- `ref/`, `man.txt`, `proj.txt`, `links.txt` – Referenzdaten und Notizen.

## Nicht enthalten (bewusst)
Elektron-Firmware (`fw/`, `sec/*.bin`, `*.syx`, Update-Zips, `dn2-cfw/out|vendor`), Build-Ordner, `tools/wabt` (neu bauen: wabt, `wasm2c -n dn2`), fremde Klone in `chk/`, riesige erzeugte C-Dateien (`port/wasm2`, `port/lift`). Die Firmware muss bei Bedarf neu bereitgestellt werden.

## Offene Punkte
Random-LFO in Panel (Regression ungeklärt, Engine v8–v22 offline bit-identisch), Reaper-Knacksen nach v22 prüfen, 16-%-Sweep-Schalter (v21) klären.
