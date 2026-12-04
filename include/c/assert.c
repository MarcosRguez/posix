#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdnoreturn.h>
void _asertar(const char* const file, const int line, const char* const func, const char* const expr, const char* const msgs) {
	if (fprintf(stderr, "%s:%i:%s: Aserción '%s' falló; %s.\n", file, line, func, expr, msgs) < 0) {
		// perror("assert");
	}
	abort();
}