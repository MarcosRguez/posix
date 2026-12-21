int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto p = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "p")) != (char)-1) {
		switch (c) {
			case 'p': p = true; break;
			case ':': error = true; break;
			case '?': error = true; break;
			default: abort();
		}
	}
	for (; optind < argc; optind++) {
		// if (mkdir(argv[optind], m) == -1) {
		// 	error = true;
		// 	perror(argv[optind]);
		// }
		rmdir(argv[optind]);
	}
	if (error) {
		return EXIT_FAILURE;
	}
	return EXIT_SUCCESS;
}