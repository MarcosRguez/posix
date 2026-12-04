/**
 * @file stdbool.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 30/11/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/stdbool.h.html
 *
 */
#pragma once
#ifdef __cplusplus
	#warning "son palabras clave en C++"
#endif
#if __STDC_VERSION__ >= 202311L
	#warning "<stdbool.h> deprecated in C23"
#else
	#define bool	_Bool
	#define true	1
	#define false 0
#endif
#define __bool_true_false_are_defined 1