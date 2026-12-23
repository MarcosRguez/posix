/**
 * @file iconv.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/iconv.h.html
 * 
 */
#pragma once
#include <sys/types.h>
// The <iconv.h> header shall define the following types:
typedef int iconv_t;
// Identifies the conversion from one codeset to another.
// size_t
// As described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
size_t iconv(iconv_t, char** restrict, size_t* restrict, char** restrict, size_t* restrict);
int iconv_close(iconv_t);
iconv_t iconv_open(const char*, const char*);
