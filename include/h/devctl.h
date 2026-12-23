/**
 * @file devctl.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/devctl.h.html
 * 
 */
#pragma once
#include <sys/types.h>
// The <devctl.h> header shall define the size_t type as described in <sys/types.h>.
// The following shall be declared as a function and may also be defined as a macro. A function prototype shall be provided.
int posix_devctl(int, int, void* restrict, size_t, int* restrict);
