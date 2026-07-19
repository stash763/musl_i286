/* OS/2 error codes mapped to errno values */
/* Map OS/2 API return codes to standard errno values */

/* Standard POSIX errors needed by musl */
#define ENOSYS         38   /* Function not implemented */
#define ENOENT          2   /* No such file or directory */
#define EINTR           4   /* Interrupted system call */
#define EIO             5   /* I/O error */
#define EBADF           9   /* Bad file number */
#define EAGAIN         11   /* Try again */
#define ENOMEM         12   /* Out of memory */
#define EACCES         13   /* Permission denied */
#define EFAULT         14   /* Bad address */
#define EBUSY          16   /* Device or resource busy */
#define EEXIST         17   /* File exists */
#define ENODEV         19   /* No such device */
#define ENOTDIR        20   /* Not a directory */
#define EISDIR         21   /* Is a directory */
#define EINVAL         22   /* Invalid argument */
#define ENFILE         23   /* File table overflow */
#define EMFILE         24   /* Too many open files */
#define EPIPE          32   /* Broken pipe */
#define EDOM           33   /* Math argument out of domain */
#define ERANGE         34   /* Math result not representable */

#define EERROR_BAD_COMMAND     1   /* ERROR_BAD_COMMAND */
#define EERROR_BAD_ENVIRONMENT 10  /* ERROR_BAD_ENVIRONMENT */
#define EERROR_BAD_FORMAT      11  /* ERROR_BAD_FORMAT */
#define EERROR_INVALID_ACCESS  12  /* ERROR_INVALID_ACCESS */
#define EERROR_INVALID_DATA    13  /* ERROR_INVALID_DATA */
#define EERROR_INVALID_DRIVE   15  /* ERROR_INVALID_DRIVE */
#define EERROR_NOT_SAME_DEVICE 17  /* ERROR_NOT_SAME_DEVICE */
#define EERROR_NO_MORE_FILES   18  /* ERROR_NO_MORE_FILES */
#define EERROR_WRITE_PROTECT   19  /* ERROR_WRITE_PROTECT */
#define EERROR_NOT_READY       21  /* ERROR_NOT_READY */
#define EERROR_BAD_UNIT        22  /* ERROR_BAD_UNIT */
#define EERROR_WRITE_FAULT     29  /* ERROR_WRITE_FAULT */
#define EERROR_READ_FAULT      30  /* ERROR_READ_FAULT */
#define EERROR_FILE_NOT_FOUND  2   /* ERROR_FILE_NOT_FOUND */
#define EERROR_PATH_NOT_FOUND  3   /* ERROR_PATH_NOT_FOUND */
#define EERROR_TOO_MANY_OPEN_FILES 4 /* ERROR_TOO_MANY_OPEN_FILES */
#define EERROR_ACCESS_DENIED   5   /* ERROR_ACCESS_DENIED */
#define EERROR_INVALID_HANDLE  6   /* ERROR_INVALID_HANDLE */
#define EERROR_ARENA_TRASHED   7   /* ERROR_ARENA_TRASHED */
#define EERROR_NOT_ENOUGH_MEMORY 8 /* ERROR_NOT_ENOUGH_MEMORY */
#define EERROR_INVALID_BLOCK   9   /* ERROR_INVALID_BLOCK */
#define EERROR_ALREADY_EXISTS  80  /* ERROR_ALREADY_EXISTS */
#define EERROR_FILE_EXISTS     80  /* ERROR_FILE_EXISTS */
#define EERROR_NEGATIVE_SEEK   131 /* ERROR_NEGATIVE_SEEK */
#define EERROR_SEEK_ON_DEVICE  132 /* ERROR_SEEK_ON_DEVICE */
#define EERROR_IS_JOIN_TARGET  133 /* ERROR_IS_JOIN_TARGET */
#define EERROR_IS_JOIN_SOURCE  134 /* ERROR_IS_JOIN_SOURCE */
#define EERROR_IS_SUBST_TARGET 135 /* ERROR_IS_SUBST_TARGET */
#define EERROR_IS_SUBST_SOURCE 136 /* ERROR_IS_SUBST_SOURCE */
#define EERROR_JOIN_MISSING    137 /* ERROR_JOIN_MISSING */
#define EERROR_SUBST_MISSING   138 /* ERROR_SUBST_MISSING */
#define EERROR_ALREADY_SUBSTED 139 /* ERROR_ALREADY_SUBSTED */
#define EERROR_ALREADY_JOINED  140 /* ERROR_ALREADY_JOINED */
#define EERROR_DELETE_SUBST    141 /* ERROR_DELETE_SUBST */
#define EERROR_NOT_SUBSTED     142 /* ERROR_NOT_SUBSTED */
#define EERROR_NOT_JOINED      143 /* ERROR_NOT_JOINED */
#define EERROR_JOIN_TO_SUBST   144 /* ERROR_JOIN_TO_SUBST */
#define EERROR_SUBST_TO_JOIN   145 /* ERROR_SUBST_TO_JOIN */
#define EERROR_BUSY_DRIVE      146 /* ERROR_BUSY_DRIVE */
#define EERROR_SAME_DRIVE      147 /* ERROR_SAME_DRIVE */
#define EERROR_DIR_NOT_ROOT    148 /* ERROR_DIR_NOT_ROOT */
#define EERROR_DIR_NOT_EMPTY   149 /* ERROR_DIR_NOT_EMPTY */
#define EERROR_IS_SUBST_PATH   150 /* ERROR_IS_SUBST_PATH */
#define EERROR_IS_JOIN_PATH    151 /* ERROR_IS_JOIN_PATH */
#define EERROR_IS_SUBST_TARGET 152 /* ERROR_IS_SUBST_TARGET */
#define EERROR_IS_SUBST_SOURCE 153 /* ERROR_IS_SUBST_SOURCE */
#define EERROR_NOT_SUBSTED     154 /* ERROR_NOT_SUBSTED */
#define EERROR_NOT_JOINED      155 /* ERROR_NOT_JOINED */
#define EERROR_NO_DATA         232 /* ERROR_NO_DATA */
#define EERROR_PIPE_NOT_CONNECTED 233 /* ERROR_PIPE_NOT_CONNECTED */
/* Additional POSIX error numbers */
#define EOVERFLOW      75   /* Value too large for defined data type */
#define EILSEQ         84   /* Illegal byte sequence */
#define ENOSPC         28   /* No space left on device */
#define ESPIPE         29   /* Illegal seek */
#define EROFS          30   /* Read-only file system */
#define EMLINK         31   /* Too many links */
#define EPIPE          32   /* Broken pipe */
#define EDOM           33   /* Math argument out of domain */
#define ERANGE         34   /* Math result not representable */
#define EDEADLK        35   /* Deadlock avoided */
#define ENAMETOOLONG   36   /* File name too long */
#define ENOLCK         37   /* No locks available */
#define ENOSYS         38   /* Function not implemented */
#define ENOTEMPTY      39   /* Directory not empty */
#define ELOOP          40   /* Too many levels of symbolic links */
#define ENOMSG         42   /* No message of desired type */
#define EIDRM          43   /* Identifier removed */
#define ECHRNG         44   /* Channel number out of range */
#define EL2NSYNC       45   /* Level 2 not synchronized */
#define EL3HLT         46   /* Level 3 halted */
#define EL3RST         47   /* Level 3 reset */
#define ELNRNG         48   /* Link number out of range */
#define EUNATCH        49   /* Protocol driver not attached */
#define ENOCSI         50   /* No CSI structure available */
#define EL2HLT         51   /* Level 2 halted */
#define EBADE         52   /* Invalid exchange */
#define EBADR         53   /* Invalid request descriptor */
#define EXFULL        54   /* Exchange full */
#define ENOANO        55   /* No anode */
#define EBADRQC       56   /* Invalid request code */
#define EBADSLT       57   /* Invalid slot */
#define EBFONT        59   /* Bad font file format */
#define ENOSTR        60   /* Device not a stream */
#define ENODATA       61   /* No data available */
#define ETIME         62   /* Timer expired */
#define ENOSR         63   /* Out of streams resources */
#define ENONET        64   /* Machine is not on the network */
#define ENOPKG        65   /* Package not installed */
#define EREMOTE       66   /* Object is remote */
#define ENOLINK       67   /* Link has been severed */
#define EADV          68   /* Advertise error */
#define ESRMNT        69   /* Srmount error */
#define ECOMM         70   /* Communication error on send */
#define EPROTO        71   /* Protocol error */
#define EMULTIHOP     72   /* Multihop attempted */
#define EDOTDOT       73   /* RFS specific error */
#define EBADMSG       74   /* Bad message */
#define ENOTUNIQ      76   /* Name not unique on network */
#define EBADFD        77   /* File descriptor in bad state */
#define EREMCHG       78   /* Remote address changed */
#define ELIBACC       79   /* Can not access a needed shared library */
#define ELIBBAD       80   /* Accessing a corrupted shared library */
#define ELIBSCN       81   /* .lib section in a.out corrupted */
#define ELIBMAX       82   /* Attempting to link in too many shared libraries */
#define ELIBEXEC      83   /* Cannot exec a shared library directly */
#define ENOTRECOVERABLE 131 /* State not recoverable */
#define EOWNERDEAD    130   /* Owner died */

#define EERROR_MORE_DATA       234 /* ERROR_MORE_DATA */
#define EERROR_OPERATION_ABORTED 995 /* ERROR_OPERATION_ABORTED */
#define EERROR_IO_INCOMPLETE   996 /* ERROR_IO_INCOMPLETE */
#define EERROR_IO_PENDING      997 /* ERROR_IO_PENDING */
#define EERROR_NOACCESS        998 /* ERROR_NOACCESS */

/* Additional error codes needed for strerror */
#define ENOTTY         25   /* Not a tty */
#define EPERM           1   /* Operation not permitted */
#define ESRCH           3   /* No such process */
#define EXDEV          18   /* Cross-device link */
#define ECONNRESET     104  /* Connection reset by peer */
#define ETIMEDOUT      110  /* Operation timed out */
#define ECONNREFUSED   111  /* Connection refused */
#define EHOSTDOWN      112  /* Host is down */
#define EHOSTUNREACH   113  /* Host is unreachable */
#define EADDRINUSE      98  /* Address in use */
#define ENXIO           6   /* No such device or address */
#define ENOTBLK        15   /* Block device required */
#define ETXTBSY        26   /* Text file busy */
#define ENOEXEC         8   /* Exec format error */
#define E2BIG           7   /* Argument list too long */
#define ECHILD         10   /* No child process */
#define EFBIG          27   /* File too large */
#define ECANCELED      125  /* Operation canceled */
#define ENOTSOCK       88   /* Not a socket */
#define EDESTADDRREQ   89   /* Destination address required */
#define EMSGSIZE       90   /* Message too long */
#define EPROTOTYPE     91   /* Protocol wrong type for socket */
#define ENOPROTOOPT    92   /* Protocol not available */
#define EPROTONOSUPPORT 93  /* Protocol not supported */
#define ESOCKTNOSUPPORT 94  /* Socket type not supported */
#define EPFNOSUPPORT   96   /* Protocol family not supported */
#define EAFNOSUPPORT   97   /* Address family not supported by protocol */
#define ENETDOWN       100  /* Network is down */
#define ENETUNREACH    101  /* Network is unreachable */
#define ENETRESET      102  /* Network dropped connection on reset */
#define ECONNABORTED   103  /* Software caused connection abort */
#define ENOBUFS        105  /* No buffer space available */
#define EISCONN        106  /* Transport endpoint is already connected */
#define ENOTCONN       107  /* Transport endpoint is not connected */
#define ESHUTDOWN      108  /* Cannot send after transport endpoint shutdown */
#define ETOOMANYREFS   109  /* Too many references: can't splice */
#define EALREADY       114  /* Operation already in progress */
#define EINPROGRESS    115  /* Operation now in progress */
#define ESTALE         116  /* Stale NFS file handle */
#define EUCLEAN        117  /* Structure needs cleaning */
#define ENOTNAM        118  /* Not a XENIX named type file */
#define ENAVAIL        119  /* No XENIX semaphores available */
#define EISNAM         120  /* Is a named type file */
#define EREMOTEIO      121  /* Remote I/O error */
#define EDQUOT         122  /* Disk quota exceeded */
#define ENOMEDIUM      123  /* No medium found */
#define EMEDIUMTYPE    124  /* Wrong medium type */

/* More error codes needed for strerror */
#define ENOTSUP        95   /* Operation not supported */
#define EOPNOTSUPP     95   /* Operation not supported (same as ENOTSUP) */
#define EADDRNOTAVAIL  99   /* Address not available */
#define ENOKEY         126  /* Required key not available */
#define EKEYEXPIRED    127  /* Key has expired */
#define EKEYREVOKED    128  /* Key has been revoked */
#define EKEYREJECTED   129  /* Key was rejected by service */
