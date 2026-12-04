/**
 * @file stdalign.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 30/11/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/stdalign.h.html
 *
 */
#pragma once
#if __cplusplus >= 201103L
	#warning "<stdalign.h> deprecated in C++11"
#endif
#if __STDC_VERSION__ >= 202311L
	#warning "<stdalign.h> deprecated in C23"
#else
	#define alignas							 _Alignas
	#define alignof							 _Alignof
	#define __alignas_is_defined 1
	#define __alignof_is_defined 1
#endif