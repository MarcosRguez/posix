// The <sys/time.h> header shall define the fd_set type and the timeval structure, as described in <sys/select.h>.
// The <sys/time.h> header shall define the time_t and suseconds_t types as described in <sys/types.h>.
// The <sys/time.h> header shall define the following as described in <sys/select.h>: FD_CLR() FD_ISSET() FD_SET() FD_ZERO() FD_SETSIZE
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
#include <sys/select.h>
#include <sys/types.h>
int select(int, fd_set* restrict, fd_set* restrict, fd_set* restrict, struct timeval* restrict);
int utimes(const char*, const struct timeval[2]);
// Inclusion of the <sys/time.h> header may make visible all symbols from the <sys/select.h> header.