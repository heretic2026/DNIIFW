# Schlankes FM-TONE-Wasm (nur prep/disp/dcm): ~2,2 MB statt 10 MB, bitgleich
clang --target=wasm32 -O1 -w -ffp-contract=off -mbulk-memory -I. -c wft12.c -o wft12.o
wasm-ld --no-entry --export-memory --export=ft_init --export=ft_l1 --export=ft_ddr --export=ft_prep --export=ft_disp --export=ft_dcm --export=ft_trap_pc -z stack-size=1048576 --gc-sections wft12.o pp2tu.o.l psmtu.o.l objp/*.l wshim.o -o ft13.wasm
python3 addhints.py ft13.wasm ft13h.wasm 39   # Compilation Hints: TurboFan sofort
