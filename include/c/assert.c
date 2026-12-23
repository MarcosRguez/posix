#include <assert.h>
void _asertar(const char* const file, const int line, const char* const func, const char* const expr, const char* const msgs) {
	fprintf(stderr, "%s:%i:%s: Aserción '%s' falló; %s.\n", file, line, func, expr, msgs);
	abort();
}