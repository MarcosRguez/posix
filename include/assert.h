/**
 * @file assert.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 02/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/assert.h.html
 * 
 */
#include <stdio.h>
#include <stdlib.h>
#include <stdnoreturn.h>
#if __STDC_VERSION__ >= 202311L
	#if __has_c_attribute(noreturn)
[[noreturn]]
	#else
noreturn
	#endif
#else
// noreturn
#endif
void _asertar(const char* const file, const int line, const char* const func, const char* const expr, const char* const msgs) {
	if (fprintf(stderr, "%s:%i:%s: Aserción '%s' falló; %s.\n", file, line, func, expr, msgs) < 0) {
		// perror("assert");
	}
	abort();
}
#ifdef NDEBUG
	#define assert(...) ((void)0)
#else
	#define assert(expr, ...) expr ? ((void)0) : _asertar(__FILE__, __LINE__, __func__, #expr, #__VA_ARGS__)
#endif