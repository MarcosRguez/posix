#pragma once
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <setjmp.h> header shall define the array types jmp_buf and [CX] [Option Start] sigjmp_buf. [Option End]
typedef int jmp_buf;
typedef int sigjmp_buf;
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
#ifdef __cplusplus
	#if __has_cpp_attribute(noreturn)
[[noreturn]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311L
		#if __has_c_attribute(noreturn)
[[noreturn]]
		#endif
	#elif __STDC_VERSION__ >= 201112L
_Noreturn
	#endif
#endif
void longjmp(jmp_buf, int);
// [CX][Option Start]
#ifdef __cplusplus
	#if __has_cpp_attribute(noreturn)
[[noreturn]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311L
		#if __has_c_attribute(noreturn)
[[noreturn]]
		#endif
	#elif __STDC_VERSION__ >= 201112L
_Noreturn
	#endif
#endif
void siglongjmp(sigjmp_buf, int);
// [Option End]
// The following may be declared as functions, or defined as macros, or both. If functions are declared, function prototypes shall be provided.
int setjmp(jmp_buf);
// [CX][Option Start]
int sigsetjmp(sigjmp_buf, int);
// [Option End]
