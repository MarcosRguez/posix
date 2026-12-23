/**
 * @file stdlib.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/stdlib.h.html
 *
 */
#pragma once
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <stdlib.h> header shall define the following macros which shall expand to integer constant expressions:
#define EXIT_FAILURE 1
//     Unsuccessful termination for exit(); [CX] [Option Start]  the value shall be between 1 and 125 inclusive. [Option End]
#define EXIT_SUCCESS 0
//     Successful termination for exit(); the value shall be 0.
// {RAND_MAX}
//     Maximum value returned by rand(); at least 32767.
// The <stdlib.h> header shall define the following macro which shall expand to a positive integer expression with type size_t:
// {MB_CUR_MAX}
//     Maximum number of bytes in a character specified by the current locale (category LC_CTYPE ).
// [CX] [Option Start] In the POSIX locale the value of {MB_CUR_MAX} shall be 1. [Option End]
// The <stdlib.h> header shall define NULL as described in <stddef.h>.
#include <stddef.h>
// The <stdlib.h> header shall define the following data types through typedef:
typedef struct {
	int quot; /* quotient */
	int rem;	/* remainder */
} div_t;
//     Structure type returned by the div() function.
typedef struct {
	long quot; /* Quotient */
	long rem;	 /* Remainder */
} ldiv_t;
//     Structure type returned by the ldiv() function.
typedef struct {
	long long quot; /* Quotient */
	long long rem;	/* Remainder */
} lldiv_t;
//     Structure type returned by the lldiv() function.
// size_t
//     As described in <stddef.h>.
// wchar_t
//     As described in <stddef.h>.
// [CX] [Option Start] In addition, the <stdlib.h> header shall define the following symbolic constants and macros as described in <sys/wait.h>:
// WCOREDUMP
// WEXITSTATUS
// WIFEXITED
// WIFSIGNALED
// WIFSTOPPED
// WNOHANG
// WSTOPSIG
// WTERMSIG
// WUNTRACED
// [Option End]
// [CX] [Option Start] The <stdlib.h> header shall define the following symbolic constants as described in <fcntl.h>:
// O_APPEND
// O_CLOEXEC
// O_CLOFORK
// [Option End]
// [SIO] [Option Start]
// O_DSYNC
// [Option End]
// [XSI] [Option Start]
// O_NOCTTY
// O_RDWR
// [Option End]
// [SIO] [Option Start]
// O_RSYNC
// [Option End]
// [CX] [Option Start]
// O_SYNC
// [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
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
void _Exit(const int);
// [XSI][Option Start]
long a64l(const char*);
// [Option End]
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
void abort(void);
int abs(const int);
void* aligned_alloc(size_t, size_t);
int at_quick_exit(void (*)(void));
int atexit(void (*)(void));
double atof(const char*);
int atoi(const char* const);
long atol(const char* const);
long long atoll(const char*);
void* bsearch(const void*, const void*, size_t, size_t, int (*)(const void*, const void*));
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/calloc.html
 */
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
void* calloc(const size_t nelem, const size_t elsize);
div_t div(int, int);
// [XSI][Option Start]
double drand48(void);
double erand48(unsigned short[3]);
// [Option End]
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
void exit(int);
void free(void*);
char* getenv(const char*);
// [CX][Option Start]
int getsubopt(char** restrict, char* const* restrict, char** restrict);
// [Option End]
// [XSI][Option Start]
int grantpt(int);
char* initstate(unsigned, char*, size_t);
long jrand48(unsigned short[3]);
char* l64a(long);
// [Option End]
long labs(long);
// [XSI][Option Start]
void lcong48(unsigned short[7]);
// [Option End]
ldiv_t ldiv(long, long);
long long llabs(long long);
lldiv_t lldiv(long long, long long);
// [XSI][Option Start]
long lrand48(void);
// [Option End]
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
void* malloc(const size_t);
int mblen(const char*, const size_t);
size_t mbstowcs(wchar_t* restrict, const char* restrict, size_t);
int mbtowc(wchar_t* restrict, const char* restrict, size_t);
// [CX][Option Start]
char* mkdtemp(char*);
int mkostemp(char*, int);
int mkstemp(char*);
// [Option End]
// [XSI][Option Start]
long mrand48(void);
long nrand48(unsigned short[3]);
// [Option End]
// [ADV][Option Start]
int posix_memalign(void**, size_t, size_t);
// [Option End]
// [XSI][Option Start]
int posix_openpt(int);
char* ptsname(int);
int ptsname_r(int, char*, size_t);
int putenv(char*);
// [Option End]
void qsort(void*, size_t, size_t, int (*)(const void*, const void*));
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
void quick_exit(const int);
// [CX][Option Start]
void qsort_r(void*, size_t, size_t, int (*)(const void*, const void*, void*), void*);
// [Option End]
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
int rand(void);
// [XSI][Option Start]
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
long random(void);
// [Option End]
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
void* realloc(void*, const size_t);
// [CX][Option Start]
void* reallocarray(void*, size_t, size_t);
char* realpath(const char* restrict, char* restrict);
char* secure_getenv(const char*);
// [Option End]
// [XSI][Option Start]
unsigned short* seed48(unsigned short[3]);
// [Option End]
// [CX][Option Start]
int setenv(const char*, const char*, int);
// [Option End]
// [OB XSI][Option Start]
void setkey(const char*);
// [Option End]
// [XSI][Option Start]
char* setstate(char*);
// [Option End]
void srand(unsigned);
// [XSI][Option Start]
void srand48(long);
void srandom(unsigned);
// [Option End]
double strtod(const char* restrict, char** restrict);
float strtof(const char* restrict, char** restrict);
long strtol(const char* restrict, char** restrict, int);
long double strtold(const char* restrict, char** restrict);
long long strtoll(const char* restrict, char** restrict, int);
unsigned long strtoul(const char* restrict, char** restrict, int);
unsigned long long strtoull(const char* restrict, char** restrict, int);
int system(const char*);
// [XSI][Option Start]
int unlockpt(int);
// [Option End]
// [CX][Option Start]
int unsetenv(const char*);
// [Option End]
size_t wcstombs(char* restrict, const wchar_t* restrict, size_t);
int wctomb(char*, wchar_t);
// [CX] [Option Start] Inclusion of the <stdlib.h> header may also make visible all symbols from <fcntl.h>, <limits.h>, <math.h>, <stddef.h>, and <sys/wait.h>. [Option End]