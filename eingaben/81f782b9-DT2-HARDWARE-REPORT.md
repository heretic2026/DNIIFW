# Digitakt II: custom machine dispatch halts the SHARC on hardware

**Report for the digikit / patchkit author.** Observed on a physical Digitakt II, OS **1.17**. Toolchain: patchkit
`2dc6e78`, selache `2b26d3b`, elektron-firmware-tool `a5bce9a`.

Patchkit's DT2 machine path has not been on hardware yet, so none of this is a criticism of the module system — it's a map of where the emulator's model of the SHARC render context differs from the device, written down while it's fresh.

---

## TL;DR

- **The ColdFire side and the hook install are fine on hardware.** `core/dsp-voice` alone (4 writes) and
  `core/dsp-voice + core/machines + core/params` (173 writes) both keep **full stock functionality**.
- **The SHARC halts the moment any machine dispatches** — including on a routine that is literally
  `JUMP (M13,I13)` and touches no memory. So the fault is inside `core/dsp-voice`'s machine path, not in any module.
  `machines/pluck` crashes identically.
- **Two causes found, both the same shape:** the register is *restored per DSP context*, so the ABI's value for it is an
  emulator assumption rather than an invariant.
  - `M6` was used to write memory in `_dv_odd` — the odd-voice copy that **no test in the repo ever executed**.
  - `M13` was assumed to be `0` for `JUMP (M13, I12)` / `JUMP (M13, I13)`, and stock never uses `M13` at all.

---

## Failure signature on the device

| symptom | meaning |
| --- | --- |
| audio stops, GUI fully responsive, all 16 tracks still navigable | SHARC core halted |
| **+Drive hard-freezes when a sample preview is requested** | confirms the core is dead, not just silent |
| ~~1.5 kHz buzz~~ | not seen here; the buzz and the freeze are two presentations of the same halt |

Why the freeze: the DSPI2 link is driven by the SPI peripheral and eDMA, so it keeps shifting frames with the core
dead. Anything that needs the SHARC to *execute* (the preview's sample load) then waits forever.

> **Useful diagnostic:** *audio gone + GUI alive + +Drive preview freezes = SHARC exception.* No ears, no tools.

---

## What ran clean on hardware

| image | contents | writes | result |
| --- | --- | --- | --- |
| `hookonly.syx` | `core/dsp-voice` only | 4 | **full stock functionality** ✓ |
| `framework.syx` | `+ core/machines + core/params` | 173 | **all okay** ✓ |
| `ladder3.syx` | `+ machines/probe + machines/cloudy` | 175 | bare-return rung → **audio dead** ✗ |

So the following are **exonerated on silicon**: the 6-byte `JUMP` splice over `0x1c4ecf`, the type-cache address
(`0x255970`), the registry scan and its terminator, the fall-through to the stock renderer, the stock epilogue, the
`dsp.machines.selector_table` retarget, and the whole ColdFire machine/param framework.

---

## Cause 1: `_dv_odd` wrote memory with `M6`

The odd voice does not call the machine routine; it copies the even voice's block into its own:

```sh
_dv_odd:
    I1 = R8;  MODIFY(I1, -128);
    I0 = R8;
    R0 = 32;  R1 = 1;
_dv_copy:
    R2 = DM(I1, M6);
    DM(I0, M6) = R2;      # 32 writes, stride M6
```

Two problems:

1. **It has never been executed by any test.** The rigs call with an even voice index (`v = 2*track`), and `_dv_odd`
   is only reached for odd indices. On the device it runs for **16 of every 32 voices, every block**.
2. `M6` is **restored per context** (`M6 = PM(I11 + 0x49)` at `0xb885ea`). A non-1 value turns the copy into 32
   scattered reads and 32 scattered writes across L2 — enough to take the engine down.

**Fixed**: immediate offsets plus an explicit `MODIFY(Ix, 4)`, no `M5`/`M6`. Two tests added — one that runs the odd
path at all, and one that runs it with `M6 = 0x1b8, 4, 0, -1` and requires the copy to be correct *and* `M6` intact.

*(This alone was not sufficient: Werp still crashed with it applied.)*

## Cause 2: `M13` assumed to be `0`

The entry and every machine's return both add `M13`:

```sh
    I13 = _dv_back;
    JUMP (M13, I12);      # into the machine routine
    ...
    JUMP (M13, I13);      # the routine returns
```

In the stock image, `jump (m13, …)` appears **0 times in 103,289 decoded instructions**, and `M13` is context-restored
(`M13 = DM(I3 + 0x50)` at `0xb88588`). A non-zero `M13` lands mid-instruction and halts the core.

**Fixed**: stash the caller's `M13` in the one unused frame word (`DM(-26, I6)`), pin it to `0` across the machine
call, restore it in the epilogue before `JUMP (M14, I12)`. Regression test runs the path with `M13 = 4, -2, 0x10`.

---

## Emulator gaps behind both causes

1. **The rigs construct the register state they then depend on.** `tests/support/dsp_voice_rig.py` writes
   `M5=0, M6=1, M7=-1, M13=0, M14=1, M15=-1` into the call. The ABI table in `core/dsp-voice` therefore describes the
   emulator's assumptions, not the device's render context. Every one of those registers is context-restored.
2. **Only even voices are ever rendered**, so the odd-voice path was never verified (Cause 1).
3. **`pk_sharc`'s re-decode rejects valid 16-bit ALU adds.** `R0 = R0 + R1` assembles as the `2c` form (`0xc001`) and
   `pk_build` refuses it (`Selache lists c001, our decoder c0010f81`) because Type2b (32-bit) and Type2c (16-bit) both
   match. The emulator resolves the tie with successor lookahead (`sharc-rt/src/decode.rs:405-450`); the verifier does
   not. Wherever the lookahead fails, the emulator executes a different instruction than the silicon.
4. **Selache drops instruction suffixes** — `_sw_prepare` already exists for `(SW)/(SWSE)` on direct loads. The
   `(NW)`/`(DB)` cases were checked here and are correct (`MODIFY(I7,-26)(NW)` = `1587ffffffe6`,
   `JUMP (M14,I12)(DB)` = `083f343f`, both byte-identical to stock), but the class stays open.

---

## Machine type table (read from `cf.machines.tab.names`, big-endian)

| type | name | short | selector | renderer |
| --- | --- | --- | --- | --- |
| 0 | Oneshot | ONE | 0 | sinc `0x1c4ecf` — **hooked** |
| 1 | Werp | WRP | 1 | sinc — hooked |
| 2 | Stretch | STRE | 2 | **WSOLA `0x1c5576` — not hooked** |
| 3 | Repitch | RPI | 3 | sinc — hooked |
| 4 | Grid | GRD | 4 | sinc — hooked |
| 5 | MIDI | MIDI | 0 | not an audio machine |
| 6 | Slice | SLC | 5 | sinc — hooked |

The chooser at `0x1c6aeb` takes WSOLA when the per-type word equals **2**, sinc otherwise.

**Two traps for any hardware test:**

- **Type 0 (Oneshot) can never be registered.** `_dv_scan` does `R0 = PASS R0; IF EQ JUMP _dv_stock`, so `0` is the
  table terminator. A probe on Oneshot reports "stock behaviour" by construction.
- **A module on Stretch (type 2) can never run** — that type is on the WSOLA path, which `core/dsp-voice` doesn't hook.

Machine modules that clone SAMPLE get selector `0` and therefore the sinc path, which is why they are the ones that
reach the hook.

---

## Instrumentation worth adding (the cheapest path to closing the gap)

None of this needs a new protocol:

1. **Dump the context-restored registers at the hook** (`0x1c4ecf`): `M5, M6, M7, M13, M14, M15, I6, I7, B7, L7, MODE1`.
   These are exactly the values the ABI asserts and exactly the ones the emulator sets up for itself. **One captured
   voice on hardware settles the entire ABI table.**
2. **Trace one odd voice** through `_dv_copy`: source `I1 = R8 - 128`, destination `I0 = R8`, 32 words.
3. **Prefer a liveness heartbeat to a bus trace.** SHARC increments a word in DDR per 64-sample block (~1.5 kHz); the
   ColdFire displays it or answers a query with it. A frozen counter means the core halted — the +Drive freeze is
   already a coarse version of this signal, and it is what separated "core dead" from "just silent".

---

## Reproducing

```sh
# control: proves the splice and the framework are safe on hardware
uv run python -m tools.patchkit.patchkit patch --firmware firmware/Digitakt_II_OS1.17.syx \
    --modules core/dsp-voice -o out/patch/hookonly.syx

# bisection: one rung per stock machine type, no framework
uv run python -m tools.patchkit.patchkit patch --firmware firmware/Digitakt_II_OS1.17.syx \
    --modules machines/probestock2 -o out/patch/probestock4.syx
```

Rung map for `probestock4.syx` (5 writes, `core/dsp-voice` + one module):

| machine | type | rung | pass |
| --- | --- | --- | --- |
| **Werp** | 1 | bare `JUMP (M13,I13)` | silence, engine alive |
| Repitch | 3 | 32 zeros, no `M6` | silence, engine alive |
| Grid | 4 | 32 zeros via `M6` | silence, engine alive |
| Slice | 6 | 1.5 kHz square, no `M6` | buzz, engine alive |

`probestock4.syx` — 1,885,600 B — `sha256 839fbafade3979fbe78fdd48366619cc172d3f0c5ff7c8ba85b6add5658971fb`

Both images verify with `patchkit verify --base` and `elektron-firmware-tool -v` (packet, content, per-section stream
sums and HMAC trailer all `[ok]`).
