int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto groups = false;
	auto g = false;
	auto n = false;
	auto r = false;
	auto u = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "Ggnru")) != (char)-1) {
		switch (c) {
			case 'G': groups = true; break;
			case 'g': g = true; break;
			case 'n': n = true; break;
			case 'r': r = true; break;
			case 'u': u = true; break;
			case ':': error = true; break;
			case '?': error = true; break;
			default: abort();
		}
	}
	const char* user = nullptr;
	if (optind == argc - 1) {
		user = argv[optind];
	}
	if (groups) {
		getpwnam()
	} else if (g) {
		if (user == nullptr) {
			if (n) {
				printf("%s\n", getlogin());
			} else {
				uid_t rgid;
				uid_t egid;
				getresgid(&rgid, &egid, nullptr);
				printf("%u\n", r ? rgid : egid);
			}
		} else {
			fprintf(stderr, "no implementado");
		}
	} else if (u) {
		if (user == nullptr) {
			if (n) {
				printf("%s\n", getlogin());
			} else {
				uid_t ruid;
				uid_t euid;
				getresuid(&ruid, &euid, nullptr);
				printf("%u\n", r ? ruid : euid);
			}
		} else {
			fprintf(stderr, "no implementado");
		}
	} else {
	}
	return EXIT_SUCCESS;
}