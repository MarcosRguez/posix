/**
 * @file mman.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_mman.h.html
 * 
 */
#pragma once
// The <sys/mman.h> header shall define the following symbolic constants for use as protection options:
#define PROT_EXEC
// Page can be executed.
#define PROT_NONE
// Page cannot be accessed.
#define PROT_READ
// Page can be read.
#define PROT_WRITE
// Page can be written.
// The <sys/mman.h> header shall define the following symbolic constants for use as flag options:
#define MAP_ANON
// Synonym for MAP_ANONYMOUS. MAP_ANON shall have the same value as MAP_ANONYMOUS.
#define MAP_ANONYMOUS
// Map anonymous memory.
#define MAP_FIXED
// Interpret addr exactly.
#define MAP_PRIVATE
// Changes are private.
#define MAP_SHARED
// Share changes.
// [XSI|SIO] [Option Start] The <sys/mman.h> header shall define the following symbolic constants for the msync() function:
#define MS_ASYNC
// Perform asynchronous writes.
#define MS_INVALIDATE
// Invalidate mappings.
#define MS_SYNC
// Perform synchronous writes.
// [Option End]
// [ML] [Option Start] The <sys/mman.h> header shall define the following symbolic constants for the mlockall() function:
#define MCL_CURRENT
// Lock currently mapped pages.
#define MCL_FUTURE
// Lock pages that become mapped.
// [Option End]
// The <sys/mman.h> header shall define the symbolic constant MAP_FAILED which shall have type void * and shall be used to indicate a failure from the mmap() function .
// [ADV] [Option Start] If the Advisory Information option is supported, the <sys/mman.h> header shall define symbolic constants for the advice argument to the posix_madvise() function as follows:
#define POSIX_MADV_DONTNEED
// The application expects that it will not access the specified range in the near future.
#define POSIX_MADV_NORMAL
// The application has no advice to give on its behavior with respect to the specified range. It is the default characteristic if no advice is given for a range of memory.
#define POSIX_MADV_RANDOM
// The application expects to access the specified range in a random order.
#define POSIX_MADV_SEQUENTIAL
// The application expects to access the specified range sequentially from lower addresses to higher addresses.
#define POSIX_MADV_WILLNEED
// The application expects to access the specified range in the near future.
// [Option End]
// [TYM] [Option Start] The <sys/mman.h> header shall define the following symbolic constants for use as flags for the posix_typed_mem_open() function:
#define POSIX_TYPED_MEM_ALLOCATE
// Allocate on mmap().
#define POSIX_TYPED_MEM_ALLOCATE_CONTIG
// Allocate contiguously on mmap().
#define POSIX_TYPED_MEM_MAP_ALLOCATABLE
// Map on mmap(), without affecting allocatability.
// [Option End]
// The <sys/mman.h> header shall define the mode_t, off_t, and size_t types as described in <sys/types.h>.
#include <sys/types.h>
// [TYM] [Option Start] The <sys/mman.h> header shall define the posix_typed_mem_info structure, which shall include at least the following member:
// size_t  posix_tmi_length  Maximum length which may be allocated
// from a typed memory object.
// [Option End]
// The <sys/mman.h> header shall define the following symbolic constants as described in <fcntl.h>:
#include <fcntl.h>
// [SHM|TYM] [Option Start]
// #define O_RDONLY
// #define O_RDWR
// [Option End]
// [TYM] [Option Start]
// #define O_WRONLY
// #define O_CLOEXEC
// #define O_CLOFORK
// [Option End]
// [SHM] [Option Start]
// #define O_CREAT
// #define O_EXCL
// #define O_TRUNC
// [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [MLR][Option Start]
int mlock(const void*, size_t);
// [Option End]
// [ML][Option Start]
int mlockall(int);
// [Option End]
void* mmap(void*, size_t, int, int, int, off_t);
int mprotect(void*, size_t, int);
// [XSI|SIO][Option Start]
int msync(void*, size_t, int);
// [Option End]
// [MLR][Option Start]
int munlock(const void*, size_t);
// [Option End]
// [ML][Option Start]
int munlockall(void);
// [Option End]
int munmap(void*, size_t);
// [ADV][Option Start]
int posix_madvise(void*, size_t, int);
// [Option End]
// [TYM][Option Start]
int posix_mem_offset(const void* restrict, size_t, off_t* restrict, size_t* restrict, int* restrict);
int posix_typed_mem_get_info(int, struct posix_typed_mem_info*);
int posix_typed_mem_open(const char*, int, int);
// [Option End]
// [SHM][Option Start]
int shm_open(const char*, int, mode_t);
int shm_unlink(const char*);
// [Option End]
// Inclusion of the <sys/mman.h> header may make visible all symbols from the <fcntl.h> header.