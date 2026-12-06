set -e
clang --target=wasm32 -O2 -ffp-contract=off -fno-builtin -nostdlib -Wl,--no-entry -Wl,--export-memory -Wl,--strip-all -o wt.wasm wt.c
ls -l wt.wasm
