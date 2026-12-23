/**
 * @file threads.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/threads.h.html
 * 
 */
#pragma once
#include <pthread.h>
// [CX] [Option Start] The functionality described on this reference page is aligned with the ISO C standard. Any conflict between the requirements described here and the ISO C standard is unintentional. This volume of POSIX.1-2024 defers to the ISO C standard.
// Implementations shall not define the macro __STDC_NO_THREADS__, except for profile implementations that define _POSIX_SUBPROFILE (see 2.1.5.1 Subprofiling Considerations) in <unistd.h>, which may define __STDC_NO_THREADS__ and, if they do so, need not provide this header nor support any of its facilities. [Option End]
// The <threads.h> header shall define the following macros:
#define thread_local _Thread_local
//     Expands to _Thread_local.
#define ONCE_FLAG_INIT
//     Expands to a value that can be used to initialize an object of type once_flag.
#define TSS_DTOR_ITERATIONS
//     Expands to an integer constant expression representing the maximum number of times that destructors will be called when a thread terminates and shall be suitable for use in #if preprocessing directives.
// [CX] [Option Start] If {PTHREAD_DESTRUCTOR_ITERATIONS} is defined in <limits.h>, the value of TSS_DTOR_ITERATIONS shall be equal to {PTHREAD_DESTRUCTOR_ITERATIONS}; otherwise, the value of TSS_DTOR_ITERATIONS shall be greater than or equal to the value of {_POSIX_THREAD_DESTRUCTOR_ITERATIONS} and shall be less than or equal to the maximum positive value that can be returned by a call to sysconf(_SC_THREAD_DESTRUCTOR_ITERATIONS) in any process. [Option End]
// The <threads.h> header shall define the types cnd_t, mtx_t, once_flag, thrd_t, and tss_t as complete object types, the type thrd_start_t as the function pointer type int (*)(void*), and the type tss_dtor_t as the function pointer type void (*)(void*). [CX] [Option Start] The type thrd_t shall be defined to be the same type that pthread_t is defined to be in <pthread.h>. [Option End]
typedef int cnd_t;
typedef int mtx_t;
typedef int once_flag;
typedef pthread_t thrd_t;
typedef int tss_t;
typedef int (*thrd_start_t)(void*);
typedef void (*tss_dtor_t)(void*);
// The <threads.h> header shall define the enumeration constants mtx_plain, mtx_recursive, mtx_timed, thrd_busy, thrd_error, thrd_nomem, thrd_success and thrd_timedout.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
void call_once(once_flag*, void (*)(void));
int cnd_broadcast(cnd_t*);
void cnd_destroy(cnd_t*);
int cnd_init(cnd_t*);
int cnd_signal(cnd_t*);
int cnd_timedwait(cnd_t* restrict, mtx_t* restrict, const timespec* restrict);
int cnd_wait(cnd_t*, mtx_t*);
void mtx_destroy(mtx_t*);
int mtx_init(mtx_t*, int);
int mtx_lock(mtx_t*);
int mtx_timedlock(mtx_t* restrict, const timespec* restrict);
int mtx_trylock(mtx_t*);
int mtx_unlock(mtx_t*);
int thrd_create(thrd_t*, thrd_start_t, void*);
thrd_t thrd_current(void);
int thrd_detach(thrd_t);
int thrd_equal(thrd_t, thrd_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(noreturn)
[[noreturn]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(noreturn)
[[noreturn]]
		#endif
	#elif __STDC_VERSION__ >= 201112l
_Noreturn
	#endif
#endif
void thrd_exit(int);
int thrd_join(thrd_t, int*);
int thrd_sleep(const timespec*, timespec*);
void thrd_yield(void);
int tss_create(tss_t*, tss_dtor_t);
void tss_delete(tss_t);
void* tss_get(tss_t);
int tss_set(tss_t, void*);
// Inclusion of the <threads.h> header shall make symbols defined in the header <time.h> visible.