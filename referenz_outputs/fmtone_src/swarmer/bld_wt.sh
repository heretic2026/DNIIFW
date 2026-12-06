set -e
cd /home/claude/w/port/wasm2
clang --target=wasm32 -O2 -w -ffp-contract=off -mbulk-memory -I. -c wttu.c -o wttu.o
cp /tmp/dups.txt /tmp/dups_save.txt; cp /tmp/dups_acc.txt /tmp/dups.txt; python3 locsym.py wttu.o >/dev/null; cp /tmp/dups_save.txt /tmp/dups.txt
[ wft13.o -nt wft13.c ] || clang --target=wasm32 -O1 -w -ffp-contract=off -mbulk-memory -I. -c wft13.c -o wft13.o
wasm-ld --no-entry --export-memory --export=ft_init --export=ft_l1 --export=ft_l2 --export=ft_ddr --export=ft_prep --export=ft_disp --export=ft_dcm --export=ft_trap_pc --export=wt_upd --export=wt_trig --export=wt_render --export=sw_upd --export=sw_trig --export=sw_render -z stack-size=1048576 --gc-sections wft13.o accel_tu.o.l pp2tu.o.l psmtu.o.l objp/*.l wshim.o wttu.o.l -o $1
python3 ../bench/addhints.py $1 ../bench/${1%.wasm}h.wasm 39 >/dev/null
