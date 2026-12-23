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
#include <stddef.h>
#include <locale.h>
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <string.h> header shall define NULL and size_t as described in <stddef.h>.
// [CX] [Option Start] The <string.h> header shall define the locale_t type as described in <locale.h>. [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
// [XSI][Option Start]
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memccpy.html
 */
void* memccpy(void* restrict, const void* restrict, int, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memchr.html
 */
void* memchr(const void*, int, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memcmp.html
 */
int memcmp(const void*, const void*, size_t); // nodiscard
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memcpy.html
 */
void* memcpy(void* restrict, const void* restrict, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memmem.html
 */
void* memmem(const void*, size_t, const void*, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memmove.html
 */
void* memmove(void*, const void*, size_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/memset.html
 */
void* memset(void*, int, size_t);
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
char* strchr(const char*, int);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/cmp.html
 */
int strcmp(const char*, const char*);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcoll.html
 */
int strcoll(const char*, const char*);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcoll_l.html
 */
int strcoll_l(const char*, const char*, locale_t);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcpy.html
 */
char* strcpy(char* restrict, const char* restrict);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strcspn.html
 */
size_t strcspn(const char*, const char*);
/**
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/strdup.html
 */
char* strdup(const char*);
/**
 * @brief get error message string
 * @param errnum
 * @return char*
 */
char* strerror(const int errnum);
char* strerror_l(int, locale_t);
int strerror_r(int, char*, size_t);
size_t strlcat(char* restrict, const char* restrict, size_t);
size_t strlcpy(char* restrict, const char* restrict, size_t);
size_t strlen(const char*);
char* strncat(char* restrict, const char* restrict, size_t);
int strncmp(const char*, const char*, size_t);
char* strncpy(char* restrict, const char* restrict, size_t);
char* strndup(const char*, size_t);
size_t strnlen(const char*, size_t);
char* strpbrk(const char*, const char*);
char* strrchr(const char*, int);
char* strsignal(int);
size_t strspn(const char*, const char*);
char* strstr(const char*, const char*);
char* strtok(char* restrict, const char* restrict);
char* strtok_r(char* restrict, const char* restrict, char** restrict);
size_t strxfrm(char* restrict, const char* restrict, size_t);
size_t strxfrm_l(char* restrict, const char* restrict, size_t, locale_t);