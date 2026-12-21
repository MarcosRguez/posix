int main(const int argc, const char* const* const argv) {
	// char** argv1 = malloc(argc * sizeof(char));
	// for (auto i = 0; i < argc; i++) {
	// 	argv1[i] = malloc(strlen(argv[i]) + 1);
	// 	strcpy(argv1[i], argv[i]);
	// }
	auto c = '\0';
	auto p = false;
	auto m = (mode_t)0;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "pm")) != (char)-1) {
		switch (c) {
			case 'p': p = true; break;
			case 'm': m = (mode_t)atoi(optarg); break;
			case ':': error = true; break;
			case '?': error = true; break;
			default: abort();
		}
	}
	for (; optind < argc; optind++) {
		if (mkdir(argv[optind], m) == -1) {
			error = true;
			perror(argv[optind]);
		}
	}
	if (error) {
		return EXIT_FAILURE;
	}
	return EXIT_SUCCESS;
}