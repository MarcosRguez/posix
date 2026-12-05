#include <stdio.h>
#include <stdlib.h>
int main(const int argc, const char* const* const argv) {
	for (auto i = 1; i < argc; i++) {
		printf(argv[i]);
		if (i == argc - 1) {
			printf("\n");
		} else {
			printf(" ");
		}
	}
	return EXIT_SUCCESS;
}