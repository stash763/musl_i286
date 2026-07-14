#ifndef _STDARG_H
#define _STDARG_H

#ifdef __cplusplus
extern "C" {
#endif

#define __NEED_va_list

#include <bits/alltypes.h>

#define va_start(v,l)   __builtin_va_start(v,l)
#define va_end(v)       __builtin_va_end(v)

/* 
 * Custom va_arg that generates standard C code (no inline asm).
 * The va_list *ap is a pointer to a 4-byte far pointer stored on the stack (SS-derived).
 * The first 2 bytes are the SS-relative offset, the next 2 bytes are the selector (SS).
 * 
 * Since the codegen now correctly handles SS-derived pointers (emits [ss:bx]),
 * we can use standard C pointer dereference.
 */
#define va_arg(v,l) \
    (*(l *)(__extension__({ \
        unsigned int __off = *(unsigned int *)(v); \
        l *__p = (l *)(unsigned long)__off; \
        l __val = *__p; \
        *(unsigned int *)(v) = __off + sizeof(l); \
        __val; \
    })))

#define va_copy(d,s)    __builtin_va_copy(d,s)

#ifdef __cplusplus
}
#endif

#endif
