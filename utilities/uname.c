int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto m = false;
	auto n = false;
	auto r = false;
	auto s = true;
	auto v = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "amnrsv")) != (char)-1) {
		switch (c) {
			case 'a': {
				m = true;
				n = true;
				r = true;
				s = true;
				v = true;
				break;
			}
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
	const char* const sysname = "sysname";
	const char* const nodename = "nodename";
	const char* const release = "release";
	const char* const version = "version";
	const char* const machine = "machine";
	auto espacio = false;
	if (s) {
		printf("%s", sysname);
		espacio = true;
	}
	if (n) {
		if (espacio) { printf(" "); }
		printf("%s", nodename);
		espacio = true;
	}
	if (r) {
		if (espacio) { printf(" "); }
		printf("%s", release);
		espacio = true;
	}
	if (v) {
		if (espacio) { printf(" "); }
		printf("%s", version);
		espacio = true;
	}
	if (m) {
		if (espacio) { printf(" "); }
		printf("%s", machine);
		espacio = true;
	}
	printf("\n");
	return EXIT_SUCCESS;
}