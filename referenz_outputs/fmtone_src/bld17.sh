set -e
cd /home/claude/w/port/wasm2
python3 tosw2.py ../lift/ft_lift4.c 10 x | tail -n +2 > ft_sw.c
clang --target=wasm32 -O2 -w -ffp-contract=off -mbulk-memory -I. -c accel_tu.c -o accel_tu.o
cp /tmp/dups.txt /tmp/dups_save.txt; cp /tmp/dups_acc.txt /tmp/dups.txt; python3 locsym.py accel_tu.o >/dev/null; cp /tmp/dups_save.txt /tmp/dups.txt
clang --target=wasm32 -O1 -w -ffp-contract=off -mbulk-memory -I. -c wft12.c -o wft12.o
wasm-ld --no-entry --export-memory --export=ft_init --export=ft_l1 --export=ft_ddr --export=ft_prep --export=ft_disp --export=ft_dcm --export=ft_trap_pc -z stack-size=1048576 --gc-sections wft12.o accel_tu.o.l pp2tu.o.l psmtu.o.l objp/*.l wshim.o -o ft19.wasm
python3 ../bench/addhints.py ft19.wasm ../bench/ft19h.wasm 39 >/dev/null
cd ../bench && node t_cmp.js ft19h.wasm | tail -1
