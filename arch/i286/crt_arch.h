/* OS/2 NE executable entry point */
/* ..start: is the entry point for OS/2 NE executables */
/* NE entry convention: AX=envseg selector, BX=cmdline offset */
/* DS=DGROUP, SS:SP=stack, ES=0 */

__asm__(
".global _start\n"
"_start:\n"
"  push bp\n"
"  mov bp, sp\n"
"  ; NE entry: AX=envseg, BX=cmdline offset\n"
"  ; Build far pointers for _start_c(cmdline, env)\n"
"  ; Push right-to-left: env first (2nd arg), then cmdline (1st arg)\n"
"  ; env = envseg:0 (far pointer: offset=0, segment=envseg)\n"
"  push ax\n"
"  push 0\n"
"  ; cmdline = envseg:cmdoffset (far pointer: offset=BX, segment=AX)\n"
"  push ax\n"
"  push bx\n"
"  call far _start_c\n"
"  add sp, 8\n"
"  ; If _start_c returns, exit\n"
"  push 0\n"
"  push 0\n"
"  call far DOSEXIT\n"
);