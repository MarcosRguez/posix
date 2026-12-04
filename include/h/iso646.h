/**
 * @file iso646.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 02/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/iso646.h.html
 *
 */
#pragma once
#ifdef __cplusplus
	#warning "operadores alternativos son palabras clave en c++"
#else
	#define and		 &&
	#define and_eq &=
	#define bitand &
	#define bitor	 |
	#define compl	 ~
	#define not		 !
	#define not_eq !=
	#define or		 ||
	#define or_eq	 |=
	#define xor		 ^
	#define xor_eq ^=
#endif