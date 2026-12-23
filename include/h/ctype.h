/**
 * @file ctype.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/ctype.h.html
 * 
 */
#pragma once
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header.
// The <ctype.h> header shall define the locale_t type as described in <locale.h>, representing a locale object.
#include <locale.h>
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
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
int isalnum(int);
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
int isalnum_l(int, locale_t);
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
int isalpha(int);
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
int isalpha_l(int, locale_t);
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
int isblank(int);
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
int isblank_l(int, locale_t);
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
int iscntrl(int);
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
int iscntrl_l(int, locale_t);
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
int isdigit(int);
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
int isdigit_l(int, locale_t);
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
int isgraph(int);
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
int isgraph_l(int, locale_t);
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
int islower(int);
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
int islower_l(int, locale_t);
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
int isprint(int);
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
int isprint_l(int, locale_t);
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
int ispunct(int);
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
int ispunct_l(int, locale_t);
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
int isspace(int);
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
int isspace_l(int, locale_t);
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
int isupper(int);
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
int isupper_l(int, locale_t);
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
int isxdigit(int);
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
int isxdigit_l(int, locale_t);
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
int tolower(int);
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
int tolower_l(int, locale_t);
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
int toupper(int);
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
int toupper_l(int, locale_t);