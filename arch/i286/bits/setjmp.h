/* setjmp/longjmp buffer for 80286 */
/* Save/restore: BX, SI, DI, BP, DS, ES, IP */
typedef unsigned long __jmp_buf[7];