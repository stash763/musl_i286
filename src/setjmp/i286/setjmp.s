; setjmp for 80286 - NASM syntax
; Save callee-saved registers to jmp_buf
; jmp_buf layout: __jb[7] (7 x 4 bytes = 28 bytes), each element is 32-bit
; We store 16-bit register values in the low word of each 32-bit element

BITS 16

segment _TEXT CLASS=CODE

global setjmp

setjmp:
    push bp
    mov bp, sp

    ; env pointer at [bp+6] (far call: [bp+2]=ret IP, [bp+4]=ret CS, [bp+6]=arg)
    mov bx, [bp+6]

    ; Save BX to __jb[0] (offset 0, low word)
    mov [bx], bx
    mov word [bx+2], 0

    ; Save SI to __jb[1] (offset 4, low word)
    mov [bx+4], si
    mov word [bx+6], 0

    ; Save DI to __jb[2] (offset 8, low word)
    mov [bx+8], di
    mov word [bx+10], 0

    ; Save BP to __jb[3] (offset 12, low word)
    ; Note: BP was already saved at function entry
    mov [bx+12], bp
    mov word [bx+14], 0

    ; Save DS to __jb[4] (offset 16, low word)
    mov [bx+16], ds
    mov word [bx+18], 0

    ; Save ES to __jb[5] (offset 20, low word)
    mov [bx+20], es
    mov word [bx+22], 0

    ; Save return IP to __jb[6] (offset 24, low word)
    ; The return address is at [bp+2] (ret IP) for far calls
    mov ax, [bp+2]
    mov [bx+24], ax
    mov word [bx+26], 0

    ; Return 0
    xor ax, ax
    pop bp
    retf