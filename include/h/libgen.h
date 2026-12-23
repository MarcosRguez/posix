/**
 * @file libgen.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/libgen.h.html
 *
 */
#pragma once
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
const char* const basename(const char* const path);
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
const char* const dirname(const char* const path);
