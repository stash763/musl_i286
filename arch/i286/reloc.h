/* Relocation types for OS/2 NE format */
/* Initial port: no dynamic linking, so minimal definitions */

#define LDSO_ARCH "i286"

/* Relocation types - use i386 values for uniqueness */
#define REL_SYMBOLIC    1
#define REL_OFFSET      2
#define REL_GOT         3
#define REL_PLT         7
#define REL_RELATIVE    8
#define REL_COPY        5
#define REL_DTPMOD      35
#define REL_DTPOFF      36
#define REL_TPOFF       14
#define REL_TPOFF_NEG   11
#define REL_TLSDESC     41

#define CRTJMP(pc,sp) __asm__ __volatile__( \
    "mov %1,%%esp ; jmp *%0" : : "r"(pc), "r"(sp) : "memory" )

/* No dynamic linking in initial port */
#define NO_SHARED_LIBS 1
