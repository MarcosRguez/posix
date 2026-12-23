int main(const int argc, const char* const* const argv) {
	const auto ps1env = getenv("PS1");
	const char* ps1 = nullptr;
	if (ps1env == nullptr) {
		ps1 = ps1env;
	} else {
		ps1 = "$ ";
	}
	// auto ps2 = getenv("PS2");
	// auto ps4 = getenv("PS4");
	printf("%s", ps1);
	read();
	return EXIT_SUCCESS;
}