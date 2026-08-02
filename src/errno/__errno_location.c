#include <errno.h>
#include "pthread_impl.h"

static int __i286_errno_val;

int *__errno_location(void)
{
	return &__i286_errno_val;
}

weak_alias(__errno_location, ___errno_location);
