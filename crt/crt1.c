#include "features.h"
#include "libc.h"

#define START "_start"
#include "crt_arch.h"

int main();
weak void _init();
weak void _fini();
int __libc_start_main(int (*)(), int, char **,
	void (*)(), void(*)(), void(*)());

static char *arg_array[256];

hidden void _start_c(char *cmdline, char *env)
{
	arg_array[0] = cmdline;
	arg_array[1] = 0;
	arg_array[2] = 0;
	__libc_start_main(main, 1, arg_array, _init, _fini, 0);
}
