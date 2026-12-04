#if __cpp_lib_modules >= 202207L
import std;
#else
	#ifdef __has_include
		#if __has_include(<cstdlib>)
			#include <cstdlib>
		#endif
		#if __has_include(<exception>)
			#include <exception>
		#endif
		#if __has_include(<iostream>)
			#include <iostream>
		#endif
		#if __has_include(<locale>)
			#include <locale>
		#endif
		#if __has_include(<ranges>)
			#include <ranges>
		#endif
		#if __has_include(<string_view>)
			#include <string_view>
		#endif
		#if __has_include(<vector>)
			#include <vector>
		#endif
	#endif
#endif
#include <cstring>
#include <unistd.h>
/**
 * @brief Punto de entrada
 * @param[in] args Argumentos
 */
#if __cpp_constexpr >= 201304L
constexpr
#endif
	void
	Main(
#if __has_cpp_attribute(maybe_unused)
		[[maybe_unused]]
#endif
#if __cpp_lib_ranges >= 201911L
		const std::ranges::view auto
#else
	#if __cpp_lib_string_view >= 201606L
	const std::vector<std::string_view>
	#else
	const std::vector<std::string>
	#endif
#endif
#if __cpp_rvalue_references >= 200610L
			&&
#else
		&
#endif
				args) {
	char** argv = new char*[args.size()];
	for (auto i{0uz}; i < args.size(); i++) {
		argv[i] = new char[args[i].size()];
		std::strcpy(argv[i], args[i].data());
	}
	auto u{false};
	int c{};
	while ((c = getopt(args.size(), argv, "u")) != -1) {
		switch (static_cast<char>(c)) {
			case 'u': u = true; break;
			case ':': break;
			case '?': throw std::runtime_error{"?"};
			default: throw std::runtime_error{"mal"};
		}
	}
	// for (int i = optind; i < args.size(); ++i) {
	// 	std::cout << argv[i] << '\n';
	// }
	open()
}
/**
 * @brief Punto de entrada
 * @param[in] argc Nº de argumentos
 * @param[in] argv Argumentos
 * @return Código de salida
 */
int main(const int argc, const char* const* const argv) try {
	Main(
#if __cpp_lib_ranges >= 201911L
		std::views::counted(argv, argc) | std::views::transform([](const char* const c) noexcept { return std::string_view{c}; })
#else
		{argv, argv + argc}
#endif
	);
	// getopt(argc, argv, "");
	return EXIT_SUCCESS;
} catch (const std::exception& error) {
#if __cpp_lib_print >= 202207L
	std::println(std::cerr, "{}", error.what());
#else
	std::cerr << error.what() << std::endl;
#endif
	return EXIT_FAILURE;
} catch (...) {
#if __cpp_lib_print >= 202207L
	std::println(std::cerr, "Error desconocido");
#else
	std::cerr << "Error desconocido" << std::endl;
#endif
	return EXIT_FAILURE;
}