; crt/i286/crti.asm - CRT initialization stubs for OS/2 on 80286
; NASM syntax, 16-bit protected mode
; Provides _init and _fini prologues
; The linker concatenates _INIT segment from crti.o with _INIT segment from crtn.o

BITS 16

segment _INIT CLASS=CODE
global _init
_init:
    sub sp, 12

segment _FINI CLASS=CODE
global _fini
_fini:
    sub sp, 12