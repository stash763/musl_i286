#include "stdio_impl.h"
#include "pthread_impl.h"

/* OS/2 1.x is single-threaded — file locking is a no-op */
int __lockfile(FILE *f)
{
	return 0;
}

void __unlockfile(FILE *f)
{
}
