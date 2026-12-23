int main(const int argc, const char* const* const argv) {
	auto c = '\0';
	auto symbolic = false;
	auto error = false;
	while ((c = (char)getopt(argc, argv, "S")) != (char)-1) {
		switch (c) {
			case 'S': symbolic = true; break;
			case ':': error = true; break;
			case '?': error = true; break;
			default: abort();
		}
	}
	auto mask = umask((mode_t)0);
	return EXIT_SUCCESS;
}