; crt/i286/crtn.asm - CRT finalization stubs for OS/2 on 80286
; NASM syntax, 16-bit protected mode
; Provides _init and _fini epilogues
; The linker concatenates _INIT segment from crtn.o with _INIT segment from crti.o

BITS 16

segment _INIT CLASS=CODE
    add sp, 12
    retf

segment _FINI CLASS=CODE
    add sp, 12
    retf