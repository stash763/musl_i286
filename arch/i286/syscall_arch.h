/* OS/2 syscall implementation via C wrappers */
/* Replaces Linux int $128 with OS/2 Dos* API calls */

#define __SYSCALL_LL_E(x) \
    ((union { long long ll; long l[2]; }){ .ll = x }).l[0], \
    ((union { long long ll; long l[2]; }){ .ll = x }).l[1]
#define __SYSCALL_LL_O(x) __SYSCALL_LL_E((x))

/* External C wrappers for OS/2 API calls */
extern long __os2_syscall0(long n);
extern long __os2_syscall1(long n, long a1);
extern long __os2_syscall2(long n, long a1, long a2);
extern long __os2_syscall3(long n, long a1, long a2, long a3);
extern long __os2_syscall4(long n, long a1, long a2, long a3, long a4);
extern long __os2_syscall5(long n, long a1, long a2, long a3, long a4, long a5);
extern long __os2_syscall6(long n, long a1, long a2, long a3, long a4, long a5, long a6);

static inline long __syscall0(long n)
{
    return __os2_syscall0(n);
}

static inline long __syscall1(long n, long a1)
{
    return __os2_syscall1(n, a1);
}

static inline long __syscall2(long n, long a1, long a2)
{
    return __os2_syscall2(n, a1, a2);
}

static inline long __syscall3(long n, long a1, long a2, long a3)
{
    return __os2_syscall3(n, a1, a2, a3);
}

static inline long __syscall4(long n, long a1, long a2, long a3, long a4)
{
    return __os2_syscall4(n, a1, a2, a3, a4);
}

static inline long __syscall5(long n, long a1, long a2, long a3, long a4, long a5)
{
    return __os2_syscall5(n, a1, a2, a3, a4, a5);
}

static inline long __syscall6(long n, long a1, long a2, long a3, long a4, long a5, long a6)
{
    return __os2_syscall6(n, a1, a2, a3, a4, a5, a6);
}

#define __syscall_cp_sysnr(n, ...) __syscall(n, __VA_ARGS__)

/* __syscall_cp is defined as a macro by src/internal/syscall.h (line 58-59).
 * The (__syscall_cp) syntax in __syscall_cp.c uses parentheses to prevent macro
 * expansion, defining the real function. No inline function needed here. */

/* OS/2-specific syscall numbers (stub values for compilation) */
/* These are not real OS/2 syscall numbers - they exist only to allow compilation */
/* The actual syscalls are replaced in higher-level musl code for OS/2 */
#ifndef SYS_ppoll_time64
#define SYS_ppoll_time64 (-1)
#endif
#ifndef SYS_ppoll
#define SYS_ppoll SYS_ppoll_time64
#endif
#ifndef SYS_rt_sigaction
#define SYS_rt_sigaction (-2)
#endif
#ifndef SYS_tkill
#define SYS_tkill (-3)
#endif
#ifndef SYS_rt_sigprocmask
#define SYS_rt_sigprocmask (-4)
#endif
#ifndef SYS_exit
#define SYS_exit (-5)
#endif
#ifndef SYS_exit_group
#define SYS_exit_group SYS_exit
#endif

/* OS/2 File I/O syscall numbers */
/* These map Linux syscall numbers to OS/2 API call numbers */
/* The __os2_syscallN functions dispatch based on these numbers */

/* File open: DosOpen(filename, action, fd) */
#ifndef SYS_open
#define SYS_open 70    /* Dos16Open */
#endif

/* File close: DosClose(fd) */
#ifndef SYS_close
#define SYS_close 59   /* Dos16Close */
#endif

/* File read: DosRead(fd, buf, count, &bytes_read) */
#ifndef SYS_read
#define SYS_read 79    /* DosIRead */
#endif

/* File write: DosWrite(fd, buf, count, &bytes_written) */
#ifndef SYS_write
#define SYS_write 87   /* DosIWrite */
#endif

/* File seek: DosChgFilePtr(fd, offset, method, &new_pos) */
#ifndef SYS_lseek
#define SYS_lseek 58   /* Dos16ChgFilePtr */
#endif


/* Additional syscall numbers needed by musl stdio */
#ifndef SYS_readv
#define SYS_readv (-10)
#endif
#ifndef SYS_writev
#define SYS_writev (-11)
#endif
#ifndef SYS_readlinkat
#define SYS_readlinkat (-12)
#endif
#ifndef SYS_close
#define SYS_close 59
#endif
#ifndef SYS_open
#define SYS_open 70
#endif
