set -e
cd /home/claude/w/port/wasm2
clang --target=wasm32 -O1 -w -ffp-contract=off -mbulk-memory -I. -c wft12.c -o wft12.o
wasm-ld --no-entry --export-memory --export=ft_init --export=ft_l1 --export=ft_l2 --export=ft_ddr --export=ft_ddr0 --export=ft_prep --export=ft_disp --export=ft_dcm --export=ft_dec --export=ft_post --export=ft_front --export=ft_trap_pc --export=ft_reg_i --export=ft_reg_m -z stack-size=1048576 wft12.o pp2tu.o.l psmtu.o.l objp/*.l wshim.o -o ft12.wasm
cp ft12.wasm ../bench/
cd ../bench && node t_disp.js ft12.wasm | tail -2
