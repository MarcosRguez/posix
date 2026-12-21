int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto a = false;
	auto m = false;
	auto n = false;
	auto r = false;
	auto s = false;
	auto v = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "amnrsv")) != (char)-1) {
		switch (c) {
			case 'a': a = true; break;
			case 'm': m = true; break;
			case 'n': n = true; break;
			case 'r': r = true; break;
			case 's': s = true; break;
			case 'v': v = true; break;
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
	return EXIT_SUCCESS;
}