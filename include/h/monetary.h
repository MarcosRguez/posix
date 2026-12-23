/**
 * @file monetary.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/monetary.h.html
 * 
 */
#pragma once
// The <monetary.h> header shall define the locale_t type as described in <locale.h>.
// The <monetary.h> header shall define the size_t type as described in <stddef.h>.
// The <monetary.h> header shall define the ssize_t type as described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
#include <locale.h>
#include <stddef.h>
#include <sys/types.h>
ssize_t strfmon(char* restrict, size_t, const char* restrict, ...);
ssize_t strfmon_l(char* restrict, size_t, locale_t, const char* restrict, ...);
