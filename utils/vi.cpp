// import std;
#include <bits/stdc++.h>
#include <sys/ioctl.h>
#include <termios.h>
#include <unistd.h>
/**
 * @brief Punto de entrada
 * @param[in] args Argumentos
 */
#if __cpp_constexpr >= 201304l
constexpr
#endif
	void
	Main(
#if __has_cpp_attribute(maybe_unused)
		[[maybe_unused]]
#endif
#if __cpp_lib_ranges >= 201911l
		const std::ranges::view auto
#else
	#if __cpp_lib_string_view >= 201606l
	const std::vector<std::string_view>
	#else
	const std::vector<std::string>
	#endif
#endif
#if __cpp_rvalue_references >= 200610l
			&&
#else
		&
#endif
				args) {
	// std::fstream fichero{std::string{args[1]}};
	termios term;
	tcgetattr(fileno(stdin), &term);
	term.c_lflag &= ~(ICANON | ECHO);
	tcsetattr(fileno(stdin), TCSANOW, &term);
	std::string cosa{
#embed "CMakeLists.txt"
	};
	while (true) {
		winsize ws{};
		if (ioctl(STDIN_FILENO, TIOCGWINSZ, &ws) == -1) {
			perror("ioctl");
		}
		// std::system("clear");
		std::cout << cosa;
		char c;
		if (read(STDIN_FILENO, &c, 1) == 1) {
			switch (c) {
				case '\33': {
					read(STDIN_FILENO, &c, 1);
					if (c == '[') {
						read(STDIN_FILENO, &c, 1);
						switch (c) {
							case 'A':
								std::cout << "\033[1A";
								break;
							case 'B':
								std::cout << "\033[1B";
								break;
							case 'C':
								std::cout << "\033[1C";
								break;
							case 'D':
								std::cout << "\033[1D";
								break;
						}
					}
					break;
				}
			}
		}
	}
}
/**
 * @brief Punto de entrada
 * @param[in] argc Nº de argumentos
 * @param[in] argv Argumentos
 * @return Código de salida
 */
int main(const int argc, const char* const* const argv) try {
	Main(
#if __cpp_lib_ranges >= 201911l
		std::views::counted(argv, argc) | std::views::transform([](const char* const c) noexcept { return std::string_view{c}; })
#else
		{argv, argv + argc}
#endif
	);
	return EXIT_SUCCESS;
} catch (const std::exception& error) {
#if __cpp_lib_print >= 202207l
	std::println(std::cerr, "{}", error.what());
#else
	std::cerr << error.what() << std::endl;
#endif
	return EXIT_FAILURE;
} catch (...) {
#if __cpp_lib_print >= 202207l
	std::println(std::cerr, "Error desconocido");
#else
	std::cerr << "Error desconocido" << std::endl;
#endif
	return EXIT_FAILURE;
}