/**
 * @file uchar.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/uchar.h.html
 *
 */
#pragma once
// [CX] [Option Start] The functionality described on this reference page is aligned with the ISO C standard. Any conflict between the requirements described here and the ISO C standard is unintentional. This volume of POSIX.1-2024 defers to the ISO C standard. [Option End]
// The <uchar.h> header shall define the following types:
// mbstate_t
// As described in <wchar.h>.
// size_t
// As described in <stddef.h>.
#include <stddef.h>
#include <stdint.h>
#include <wchar.h>
// char16_t
// The same type as uint_least16_t, described in <stdint.h>.
#define char16_t uint_least16_t
// char32_t
// The same type as uint_least32_t, described in <stdint.h>.
#define char32_t uint_least32_t
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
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
size_t c16rtomb(char* restrict, char16_t, mbstate_t* restrict);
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
size_t c32rtomb(char* restrict, char32_t, mbstate_t* restrict);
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
size_t mbrtoc16(char16_t* restrict, const char* restrict, size_t, mbstate_t* restrict);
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
size_t mbrtoc32(char32_t* restrict, const char* restrict, size_t, mbstate_t* restrict);
// [CX] [Option Start] Inclusion of the <uchar.h> header may make visible all symbols from the headers <stddef.h>, <stdint.h>, and <wchar.h>. [Option End]