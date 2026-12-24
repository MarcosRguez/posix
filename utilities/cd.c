int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto e = false;
	auto l = false;
	auto p = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "eLP")) != (char)-1) {
		switch (c) {
			case 'e': e = true; break;
			case 'L': l = true; break;
			case 'P': p = true; break;
			case ':': error = true; break;
			case '?': error = true; break;
			default: abort();
		}
	}
	char* curpath = nullptr;
	if (optind != argc - 1) {
		const auto* const home = getenv("HOME");
		// paso 1
		if (home == nullptr || strlen(home) == 0) {
			fprintf(stderr, "mal");
			return EXIT_FAILURE;
		} else {
			// paso 2
			curpath = home;
		}
	} else {
		const auto* const directory = argv[optind];
		// paso 3
		if (directory[0] == '/') {
			curpath = directory;
			// saltar al paso 7
		}
		if (directory[0] == '.') {
			// saltar al paso 6
		}
		if (p) {
			// saltar paso 10
			if (curpath[0] != '/') {
				const auto* pwd = getenv("PWD");
				if (pwd[strlen(pwd) - 1] != '/') {
					pwd = strcat(pwd, "/");
				}
				curpath = strcat(pwd, curpath);
			}
		}
	}
	// paso 10
	chdir(curpath);
	return EXIT_SUCCESS;
}