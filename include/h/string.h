/**
 * @file string.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/string.h.html
 *
 */
#pragma once
#include <locale.h>
#include <stddef.h>
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <string.h> header shall define NULL and size_t as described in <stddef.h>.
// [CX] [Option Start] The <string.h> header shall define the locale_t type as described in <locale.h>. [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
// [XSI][Option Start]
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memccpy.html
 */
void* memccpy(void* restrict, const void* restrict, const int, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memchr.html
 */
void* memchr(const void*, int, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memcmp.html
 */
int memcmp(const void*, const void*, const size_t); // nodiscard
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memcpy.html
 */
void* memcpy(void* restrict, const void* restrict, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memmem.html
 */
void* memmem(const void*, const size_t, const void*, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memmove.html
 */
void* memmove(void*, const void*, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memset.html
 */
void* memset(void*, const int, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/stpcpy.html
 */
char* stpcpy(char* restrict, const char* restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/stpncpy.html
 */
char* stpncpy(char* restrict, const char* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcat.html
 */
char* strcat(char* restrict, const char* restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strchr.html
 */
char* strchr(const char* const, const int);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/cmp.html
 */
int strcmp(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcoll.html
 */
int strcoll(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcoll_l.html
 */
int strcoll_l(const char* const, const char* const, locale_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcpy.html
 */
char* strcpy(char* restrict, const char* restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcspn.html
 */
size_t strcspn(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
char* strdup(const char* const);
/**
 * @brief get error message string
 * @param errnum
 * @return char*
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
char* strerror(const int errnum);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
char* strerror_l(int, locale_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
int strerror_r(int, char*, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
size_t strlcat(char* restrict, const char* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
size_t strlcpy(char* restrict, const char* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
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
size_t strlen(const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
char* strncat(char* restrict, const char* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
int strncmp(const char* const, const char* const, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strncpy.html
 */
char* strncpy(char* restrict, const char* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strndup.html
 */
char* strndup(const char* const, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strnlen.html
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
size_t strnlen(const char* const, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strpbrk.html
 */
char* strpbrk(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strrchr.html
 */
char* strrchr(const char* const, const int);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strsignal.html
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
char* strsignal(const int);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strspn.html
 */
size_t strspn(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strstr.html
 */
char* strstr(const char* const, const char* const);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strtok.html
 */
char* strtok(char* restrict, const char* restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strtok_r.html
 */
char* strtok_r(char* restrict, const char* restrict, char** restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strxfrm.html
 */
size_t strxfrm(char* restrict, const char* restrict, const size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strxfrm_l.html
 */
size_t strxfrm_l(char* restrict, const char* restrict, const size_t, const locale_t);