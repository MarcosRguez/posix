/**
 * @file strings.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/strings.h.html
 * 
 */
#pragma once
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
#include <locale.h>
#include <sys/types.h>
// [XSI][Option Start]
int ffs(int);
int ffsl(long);
int ffsll(long long);
// [Option End]
int strcasecmp(const char*, const char*);
int strcasecmp_l(const char*, const char*, locale_t);
int strncasecmp(const char*, const char*, size_t);
int strncasecmp_l(const char*, const char*, size_t, locale_t);
// The <strings.h> header shall define the locale_t type as described in <locale.h>.
// The <strings.h> header shall define the size_t type as described in <sys/types.h>.