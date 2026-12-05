#include <stdlib.h>
#include <string.h>
#include <wait.h>
int main(const int argc, const char* const* const argv) {
	for (auto i = 1; i < argc; i++) {
		waitpid((pid_t)strtol(argv[i], nullptr, 10), nullptr, 0);
	}
	return EXIT_SUCCESS;
}