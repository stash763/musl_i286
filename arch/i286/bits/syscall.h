/* OS/2 API call numbers - maps to Dos* functions */
#define __NR_read       1   /* DosRead */
#define __NR_write      2   /* DosWrite */
#define __NR_open       3   /* DosOpen */
#define __NR_close      4   /* DosClose */
#define __NR_lseek      5   /* DosChgFilePtr */
#define __NR_exit       6   /* DosExit */
#define __NR_exit_group 6   /* DosExit (same) */
#define __NR_getpid     7   /* DosGetPID */
#define __NR_gettime    8   /* DosGetDateTime */
#define __NR_sleep      9   /* DosSleep */
#define __NR_alloc      10  /* DosAllocSeg */
#define __NR_free       11  /* DosFreeSeg */
#define __NR_dup        12  /* DosDupHandle */
#define __NR_pipe       13  /* DosMakePipe */
#define __NR_chdir      14  /* DosChDir */
#define __NR_getcwd     15  /* DosGetCurrentDir */
#define __NR_mkdir      16  /* DosMkDir */
#define __NR_rmdir      17  /* DosRmDir */
#define __NR_unlink     18  /* DosDelete */
#define __NR_rename     19  /* DosMove */
#define __NR_stat       20  /* DosQFileInfo */
#define __NR_fstat      21  /* DosQFileInfo (handle) */
#define __NR_access     22  /* DosQueryPathInfo */
#define __NR_fcntl      23  /* DosSetFHandl */
#define __NR_ioctl      24  /* DevIOCtl */
#define __NR_getenv     25  /* DosScanEnv */
#define __NR_getuid     26  /* Stub - return 0 */
#define __NR_getgid     27  /* Stub - return 0 */
#define __NR_geteuid    28  /* Stub - return 0 */
#define __NR_getegid    29  /* Stub - return 0 */
#define __NR_setuid     30  /* Stub - return 0 */
#define __NR_setgid     31  /* Stub - return 0 */
#define __NR_seteuid    32  /* Stub - return 0 */
#define __NR_setegid    33  /* Stub - return 0 */
#define __NR_kill       34  /* Stub - return ENOSYS */
#define __NR_sigaction  35  /* Stub - return ENOSYS */
#define __NR_sigprocmask 36 /* Stub - return ENOSYS */
#define __NR_wait4      37  /* Stub - return ENOSYS */
#define __NR_execve     38  /* DosExecPgm */
#define __NR_fork       39  /* Stub - return ENOSYS */
#define __NR_brk        40  /* Stub - return ENOSYS */
#define __NR_mmap       41  /* DosAllocSeg */
#define __NR_munmap     42  /* DosFreeSeg */
#define __NR_mprotect   43  /* Stub - return ENOSYS */
#define __NR_getdents   44  /* DosFindFirst/DosFindNext */
#define __NR_select     45  /* Stub - return ENOSYS */
#define __NR_poll       46  /* Stub - return ENOSYS */
#define __NR_socket     47  /* Stub - return ENOSYS */
#define __NR_connect    48  /* Stub - return ENOSYS */
#define __NR_bind       49  /* Stub - return ENOSYS */
#define __NR_listen     50  /* Stub - return ENOSYS */
#define __NR_accept     51  /* Stub - return ENOSYS */
#define __NR_recv       52  /* Stub - return ENOSYS */
#define __NR_send       53  /* Stub - return ENOSYS */
#define __NR_clock_gettime 54 /* DosGetDateTime */
#define __NR_clock_nanosleep 55 /* DosSleep */
#define __NR_futex      56  /* Stub - return ENOSYS */
#define __NR_set_tid_address 57 /* Stub - return 0 */
#define __NR_set_robust_list 58 /* Stub - return 0 */
#define __NR_get_robust_list 59 /* Stub - return 0 */
#define __NR_getrandom  60  /* Stub - return ENOSYS */
#define SYS_read       1   /* DosRead */
#define SYS_write      2   /* DosWrite */
#define SYS_open       3   /* DosOpen */
#define SYS_close      4   /* DosClose */
#define SYS_lseek      5   /* DosChgFilePtr */
#define SYS_exit       6   /* DosExit */
#define SYS_exit_group 6   /* DosExit (same) */
#define SYS_getpid     7   /* DosGetPID */
#define SYS_gettime    8   /* DosGetDateTime */
#define SYS_sleep      9   /* DosSleep */
#define SYS_alloc      10  /* DosAllocSeg */
#define SYS_free       11  /* DosFreeSeg */
#define SYS_dup        12  /* DosDupHandle */
#define SYS_pipe       13  /* DosMakePipe */
#define SYS_chdir      14  /* DosChDir */
#define SYS_getcwd     15  /* DosGetCurrentDir */
#define SYS_mkdir      16  /* DosMkDir */
#define SYS_rmdir      17  /* DosRmDir */
#define SYS_unlink     18  /* DosDelete */
#define SYS_rename     19  /* DosMove */
#define SYS_stat       20  /* DosQFileInfo */
#define SYS_fstat      21  /* DosQFileInfo (handle) */
#define SYS_access     22  /* DosQueryPathInfo */
#define SYS_fcntl      23  /* DosSetFHandl */
#define SYS_ioctl      24  /* DevIOCtl */
#define SYS_getenv     25  /* DosScanEnv */
#define SYS_getuid     26  /* Stub - return 0 */
#define SYS_getgid     27  /* Stub - return 0 */
#define SYS_geteuid    28  /* Stub - return 0 */
#define SYS_getegid    29  /* Stub - return 0 */
#define SYS_setuid     30  /* Stub - return 0 */
#define SYS_setgid     31  /* Stub - return 0 */
#define SYS_seteuid    32  /* Stub - return 0 */
#define SYS_setegid    33  /* Stub - return 0 */
#define SYS_kill       34  /* Stub - return ENOSYS */
#define SYS_sigaction  35  /* Stub - return ENOSYS */
#define SYS_sigprocmask 36 /* Stub - return ENOSYS */
#define SYS_wait4      37  /* Stub - return ENOSYS */
#define SYS_execve     38  /* DosExecPgm */
#define SYS_fork       39  /* Stub - return ENOSYS */
#define SYS_brk        40  /* Stub - return ENOSYS */
#define SYS_mmap       41  /* DosAllocSeg */
#define SYS_munmap     42  /* DosFreeSeg */
#define SYS_mprotect   43  /* Stub - return ENOSYS */
#define SYS_getdents   44  /* DosFindFirst/DosFindNext */
#define SYS_select     45  /* Stub - return ENOSYS */
#define SYS_poll       46  /* Stub - return ENOSYS */
#define SYS_socket     47  /* Stub - return ENOSYS */
#define SYS_connect    48  /* Stub - return ENOSYS */
#define SYS_bind       49  /* Stub - return ENOSYS */
#define SYS_listen     50  /* Stub - return ENOSYS */
#define SYS_accept     51  /* Stub - return ENOSYS */
#define SYS_recv       52  /* Stub - return ENOSYS */
#define SYS_send       53  /* Stub - return ENOSYS */
#define SYS_clock_gettime 54 /* DosGetDateTime */
#define SYS_clock_nanosleep 55 /* DosSleep */
#define SYS_futex      56  /* Stub - return ENOSYS */
#define SYS_set_tid_address 57 /* Stub - return 0 */
#define SYS_set_robust_list 58 /* Stub - return 0 */
#define SYS_get_robust_list 59 /* Stub - return 0 */
#define SYS_getrandom  60  /* Stub - return ENOSYS */

/* POSIX scheduler/sysconf stubs */
#define __NR_sched_getaffinity 61 /* Stub - return ENOSYS */
#define SYS_sched_getaffinity 61

/* POSIX openat and other *_at syscalls */
#define __NR_openat    62  /* Stub - use SYS_open */
#define __NR_close     4   /* DosClose */
#define __NR_dup3      63  /* Stub - use SYS_dup */
#define __NR_pipe2     64  /* Stub - use SYS_pipe */
#define __NR_fchown    65  /* Stub - return 0 */
#define __NR_fchmod    66  /* Stub - return 0 */
#define __NR_fchownat  67  /* Stub - return 0 */
#define __NR_linkat    68  /* Stub - return ENOSYS */
#define __NR_readlinkat 69 /* Stub - return ENOSYS */
#define __NR_symlinkat 70  /* Stub - return ENOSYS */
#define __NR_unlinkat  71  /* Stub - use SYS_unlink */
#define __NR_renameat  72  /* Stub - use SYS_rename */
#define __NR_mkdirat   73  /* Stub - use SYS_mkdir */
#define __NR_faccessat 74  /* Stub - use SYS_access */
#define __NR_fstatat   75  /* Stub - use SYS_stat */

#define SYS_openat     62  /* Stub - use SYS_open */
#define SYS_dup3       63
#define SYS_pipe2      64
#define SYS_fchown     65
#define SYS_fchmod     66
#define SYS_fchownat   67
#define SYS_linkat     68
#define SYS_readlinkat 69
#define SYS_symlinkat  70
#define SYS_unlinkat   71
#define SYS_renameat   72
#define SYS_mkdirat    73
#define SYS_faccessat  74
#define SYS_fstatat    75

/* OS/2 1.x Semaphore APIs */
#define __NR_semcreate 24  /* DosCreateSem */
#define __NR_semopen   25  /* DosOpenSem */
#define __NR_semclose  23  /* DosCloseSem */
#define __NR_semrequest 140 /* DosSemRequest */
#define __NR_semclear  141 /* DosSemClear */
#define __NR_semwait   142 /* DosSemWait */
#define __NR_semset    143 /* DosSemSet */
#define __NR_semmuxwait 22 /* DosMuxSemWait */
#define __NR_semsetwait 20 /* DosSemSetWait */

/* POSIX IPC - mapped to OS/2 semaphore syscalls */
#define __NR_semctl    200 /* semctl - uses OS/2 semaphore syscalls */
#define __NR_semget    201 /* semget - uses DosCreateSem/DosOpenSem */
#define __NR_semop     202 /* semop - uses DosSemRequest/DosSemClear */

#define SYS_semcreate  24  /* DosCreateSem */
#define SYS_semopen    25  /* DosOpenSem */
#define SYS_semclose   23  /* DosCloseSem */
#define SYS_semrequest 140 /* DosSemRequest */
#define SYS_semclear   141 /* DosSemClear */
#define SYS_semwait    142 /* DosSemWait */
#define SYS_semset     143 /* DosSemSet */
#define SYS_semmuxwait 22  /* DosMuxSemWait */
#define SYS_semsetwait 20  /* DosSemSetWait */

#define SYS_semctl     200 /* semctl - uses OS/2 semaphore syscalls */
#define SYS_semget     201 /* semget - uses DosCreateSem/DosOpenSem */
#define SYS_semop      202 /* semop - uses DosSemRequest/DosSemClear */

/* Additional POSIX syscalls that may be needed */
#define __NR_ppoll_time64 46 /* DosSleep (poll timeout) */
#define __NR_rt_sigaction 35 /* Stub - return ENOSYS */
#define SYS_ppoll_time64 46
#define SYS_rt_sigaction 35
#define SYS_rt_sigqueueinfo 35
#define SYS_accept4 999
#define SYS_acct 999
#define SYS_adjtimex 999
#define SYS_arch_prctl 999
#define SYS_cachectl 999
#define SYS_cacheflush 999
#define SYS_capget 999
#define SYS_capset 999
#define SYS_chmod 999
#define SYS_chown 999
#define SYS_chown32 999
#define SYS_chroot 999
#define SYS_clock_adjtime 999
#define SYS_clock_adjtime64 999
#define SYS_clock_getres 999
#define SYS_clock_getres_time32 999
#define SYS_clock_getres_time64 999
#define SYS_clock_gettime32 999
#define SYS_clock_gettime64 999
#define SYS_clock_nanosleep_time32 999
#define SYS_clock_nanosleep_time64 999
#define SYS_clock_settime 999
#define SYS_clock_settime32 999
#define SYS_clock_settime64 999
#define SYS_clone 999
#define SYS_copy_file_range 999
#define SYS_delete_module 999
#define SYS_dup2 999
#define SYS_epoll_create 999
#define SYS_epoll_create1 999
#define SYS_epoll_ctl 999
#define SYS_epoll_pwait 999
#define SYS_epoll_wait 999
#define SYS_eventfd 999
#define SYS_eventfd2 999
#define SYS_execveat 999
#define SYS_faccessat2 999
#define SYS_fadvise 999
#define SYS_fadvise64 999
#define SYS_fadvise64_64 999
#define SYS_fallocate 999
#define SYS_fanotify_init 999
#define SYS_fanotify_mark 999
#define SYS_fchdir 999
#define SYS_fchmodat 999
#define SYS_fchmodat2 999
#define SYS_fchown32 999
#define SYS_fcntl64 999
#define SYS_fdatasync 999
#define SYS_fgetxattr 999
#define SYS_flistxattr 999
#define SYS_flock 999
#define SYS_fremovexattr 999
#define SYS_fsetxattr 999
#define SYS_fstat64 999
#define SYS_fstatat64 999
#define SYS_fstatfs 999
#define SYS_fstatfs64 999
#define SYS_fsync 999
#define SYS_ftruncate 999
#define SYS_ftruncate64 999
#define SYS_futex_time64 999
#define SYS_futimesat 999
#define SYS_getcpu 999
#define SYS_getdents64 999
#define SYS_getegid32 999
#define SYS_geteuid32 999
#define SYS_getgid32 999
#define SYS_getgroups 999
#define SYS_getgroups32 999
#define SYS_getitimer 999
#define SYS_getpgid 999
#define SYS_getppid 999
#define SYS_getpriority 999
#define SYS_getresgid 999
#define SYS_getresgid32 999
#define SYS_getresuid 999
#define SYS_getresuid32 999
#define SYS_getrlimit 999
#define SYS_getrusage 999
#define SYS_getrusage_time64 999
#define SYS_getsid 999
#define SYS_gettid 999
#define SYS_gettimeofday 999
#define SYS_gettimeofday_time32 999
#define SYS_getuid32 999
#define SYS_getxattr 999
#define SYS_init_module 999
#define SYS_inotify_add_watch 999
#define SYS_inotify_init 999
#define SYS_inotify_init1 999
#define SYS_inotify_rm_watch 999
#define SYS_ioperm 999
#define SYS_iopl 999
#define SYS_ipc 999
#define SYS_lchown 999
#define SYS_lchown32 999
#define SYS_lgetxattr 999
#define SYS_link 999
#define SYS_listxattr 999
#define SYS_llistxattr 999
#define SYS_lremovexattr 999
#define SYS_lsetxattr 999
#define SYS_lstat 999
#define SYS_lstat64 999
#define SYS_madvise 999
#define SYS_membarrier 999
#define SYS_memfd_create 999
#define SYS_mincore 999
#define SYS_mknod 999
#define SYS_mknodat 999
#define SYS_mlock 999
#define SYS_mlock2 999
#define SYS_mlockall 999
/* SYS_mmap2 intentionally undefined — defaults to SYS_mmap (41) in mmap.c and __init_tls.c */
#define SYS_mount 999
#define SYS_mq_getsetattr 999
#define SYS_mq_notify 999
#define SYS_mq_open 999
#define SYS_mq_timedreceive 999
#define SYS_mq_timedreceive_time64 999
#define SYS_mq_timedsend 999
#define SYS_mq_timedsend_time64 999
#define SYS_mq_unlink 999
#define SYS_mremap 999
#define SYS_msgctl 999
#define SYS_msgget 999
#define SYS_msgrcv 999
#define SYS_msgsnd 999
#define SYS_msync 999
#define SYS_munlock 999
#define SYS_munlockall 999
#define SYS_name_to_handle_at 999
#define SYS_nanosleep 999
#define SYS_newfstatat 999
#define SYS_open_by_handle_at 999
#define SYS_pause 999
#define SYS_personality 999
#define SYS_pivot_root 999
#define SYS_ppoll 999
#define SYS_prctl 999
#define SYS_pread 999
#define SYS_pread64 999
#define SYS_preadv 999
#define SYS_preadv2 999
#define SYS_prlimit64 999
#define SYS_process_vm_readv 999
#define SYS_process_vm_writev 999
#define SYS_pselect6 999
#define SYS_pselect6_time64 999
#define SYS_ptrace 999
#define SYS_pwrite 999
#define SYS_pwrite64 999
#define SYS_pwritev 999
#define SYS_pwritev2 999
#define SYS_quotactl 999
#define SYS_readahead 999
#define SYS_readlink 999
#define SYS_readv 999
#define SYS_reboot 999
#define SYS_recvmmsg 999
#define SYS_recvmmsg_time64 999
#define SYS_remap_file_pages 999
#define SYS_removexattr 999
#define SYS_renameat2 999
#define SYS_riscv_flush_icache 999
#define SYS_rt_sigpending 999
#define SYS_rt_sigprocmask 999
#define SYS_rt_sigreturn 999
#define SYS_rt_sigsuspend 999
#define SYS_rt_sigtimedwait 999
#define SYS_rt_sigtimedwait_time64 999
#define SYS_sched_getparam 999
#define SYS_sched_get_priority_max 999
#define SYS_sched_get_priority_min 999
#define SYS_sched_getscheduler 999
#define SYS_sched_rr_get_interval 999
#define SYS_sched_rr_get_interval_time64 999
#define SYS_sched_setaffinity 999
#define SYS_sched_setparam 999
#define SYS_sched_setscheduler 999
#define SYS_sched_yield 999
#define SYS_semtimedop 999
#define SYS_semtimedop_time64 999
#define SYS_sendfile 999
#define SYS_sendfile64 999
#define SYS_sendmmsg 999
#define SYS_setdomainname 999
#define SYS_setfsgid 999
#define SYS_setfsgid32 999
#define SYS_setfsuid 999
#define SYS_setfsuid32 999
#define SYS_setgid32 999
#define SYS_setgroups 999
#define SYS_setgroups32 999
#define SYS_sethostname 999
#define SYS_setitimer 999
#define SYS_setns 999
#define SYS_setpgid 999
#define SYS_setpriority 999
#define SYS_setregid 999
#define SYS_setregid32 999
#define SYS_setresgid 999
#define SYS_setresgid32 999
#define SYS_setresuid 999
#define SYS_setresuid32 999
#define SYS_setreuid 999
#define SYS_setreuid32 999
#define SYS_setrlimit 999
#define SYS_setsid 999
#define SYS_set_thread_area 999
#define SYS_settimeofday 999
#define SYS_settimeofday_time32 999
#define SYS_setuid32 999
#define SYS_setxattr 999
#define SYS_shmat 999
#define SYS_shmctl 999
#define SYS_shmdt 999
#define SYS_shmget 999
#define SYS_sigaltstack 999
#define SYS_signalfd 999
#define SYS_signalfd4 999
#define SYS_socketcall 999
#define SYS_splice 999
#define SYS_stat64 999
#define SYS_statfs 999
#define SYS_statfs64 999
#define SYS_statx 999
#define SYS_swapoff 999
#define SYS_swapon 999
#define SYS_symlink 999
#define SYS_sync 999
#define SYS_sync_file_range 999
#define SYS_sync_file_range2 999
#define SYS_syncfs 999
#define SYS_sysinfo 999
#define SYS_syslog 999
#define SYS_tee 999
#define SYS_timer_create 999
#define SYS_timer_delete 999
#define SYS_timerfd_create 999
#define SYS_timerfd_gettime 999
#define SYS_timerfd_gettime32 999
#define SYS_timerfd_gettime64 999
#define SYS_timerfd_settime 999
#define SYS_timerfd_settime32 999
#define SYS_timerfd_settime64 999
#define SYS_timer_getoverrun 999
#define SYS_timer_gettime 999
#define SYS_timer_gettime32 999
#define SYS_timer_gettime64 999
#define SYS_timer_settime 999
#define SYS_timer_settime32 999
#define SYS_timer_settime64 999
#define SYS_times 999
#define SYS_tkill 999
#define SYS_truncate 999
#define SYS_truncate64 999
#define SYS_ugetrlimit 999
#define SYS_umask 999
#define SYS_umount2 999
#define SYS_uname 999
#define SYS_unshare 999
#define SYS_utimensat 999
#define SYS_utimensat_time64 999
#define SYS_utimes 999
#define SYS_vfork 999
#define SYS_vhangup 999
#define SYS_vmsplice 999
#define SYS_wait4_time64 999
#define SYS_waitid 999
#define SYS_writev 999
#define SYS_getpeername 999
#define SYS_getsockname 999
#define SYS_getsockopt 999
#define SYS_recvfrom 999
#define SYS_recvmsg 999
#define SYS_sendmsg 999
#define SYS_sendto 999
#define SYS_setsockopt 999
#define SYS_shutdown 999
#define SYS_socketpair 999
