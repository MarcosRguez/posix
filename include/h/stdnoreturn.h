/**
 * @file stdnoreturn.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 30/11/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/stdnoreturn.h.html
 *
 */
#pragma once
#ifdef __cplusplus
	#warning "usa el atributo [[noreturn]] en vez"
#endif
#if __STDC_VERSION__ >= 202311L
	#warning "<stdnoreturn.h> deprecated in C23"
#endif
#define noreturn _Noreturn