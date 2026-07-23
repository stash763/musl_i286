; longjmp for 80286 - NASM syntax
; Restore callee-saved registers from jmp_buf and jump to saved IP

BITS 16

segment _TEXT CLASS=CODE

global longjmp

longjmp:
    push bp
    mov bp, sp

    ; env pointer at [bp+6], val at [bp+10] (far call convention)
    mov bx, [bp+6]

    ; If val is 0, use 1 instead
    mov ax, [bp+10]
    or ax, ax
    jne .val_ok
    mov ax, 1
.val_ok:
    ; Save val in a temp stack location
    push ax

    ; Get saved IP from __jb[6] (offset 24, low word) before restoring BX
    mov ax, [bx+24]
    push ax              ; save IP on stack for later retf

    ; Restore DS from __jb[4] (offset 16, low word)
    mov ax, [bx+16]
    mov ds, ax

    ; Restore ES from __jb[5] (offset 20, low word)
    mov ax, [bx+20]
    mov es, ax

    ; Restore SI from __jb[1] (offset 4, low word)
    mov si, [bx+4]

    ; Restore DI from __jb[2] (offset 8, low word)
    mov di, [bx+8]

    ; Restore BP from __jb[3] (offset 12, low word)
    mov ax, [bx+12]
    mov bp, ax

    ; Restore BX from __jb[0] (offset 0, low word)
    mov bx, [bx]

    ; Set return value (val)
    pop ax              ; pop saved IP (discard for now)
    pop ax              ; pop val -> AX = return value

    ; Return to caller (simplified - doesn't jump to saved IP yet)
    pop bp
    retf