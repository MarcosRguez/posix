module;
#include <cassert>
#include <cstdint>
export module mbr;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace mbr {
struct MBR_PARTITION_RECORD {
	uint8_t bootIndicator{};
	std::array<uint8_t, 3uz> startingCHS;
	uint8_t osType{};
	std::array<uint8_t, 3uz> endingCHS;
	uint32_t startingLBA{};
	uint32_t sizeInLBA{};
	// std::cout << std::hex;
	// std::cout << "bootIndicator: " << static_cast<int>(mbr.bootIndicator) << '\n';
	// std::cout << "startingCHS: "
	// 					<< static_cast<int>(mbr.startingCHS[0])
	// 					<< static_cast<int>(mbr.startingCHS[1])
	// 					<< static_cast<int>(mbr.startingCHS[2]) << '\n';
	// std::cout << "osType: " << mbr.osType << '\n';
	// std::cout << "endingCHS: "
	// 					<< static_cast<int>(mbr.endingCHS[0])
	// 					<< static_cast<int>(mbr.endingCHS[1])
	// 					<< static_cast<int>(mbr.endingCHS[2]) << '\n';
	// std::cout << "startingLBA: " << mbr.startingLBA << '\n';
	// std::cout << "sizeInLBA: " << mbr.sizeInLBA << '\n';
};
constexpr void verificar(const MBR_PARTITION_RECORD& b) {
	static_assert(sizeof(MBR_PARTITION_RECORD) == 16uz);
}
// template <typename D, typename T, std::size_t N>
// constexpr auto to_array(const std::span<const T, N>& in) -> std::array<D, N> {
// 	std::array<D, N> resultado;
// 	for (auto i{0uz}; i < N; i++) {
// 		resultado[i] = *reinterpret_cast<const D*>(in.data()) + i;
// 	}
// 	return resultado;
// }
// template <typename D, typename T, std::size_t N>
// constexpr auto to_single(const std::span<const T, N>& in) -> D {
// 	static_assert(sizeof(T) * N == sizeof(D));
// 	return std::span{reinterpret_cast<const D*>(in.data()), in.size()}.at(0);
// }
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerMBRPartitionRecord(const std::span<const std::byte>& in) -> MBR_PARTITION_RECORD {
	MBR_PARTITION_RECORD resultado;
	resultado.bootIndicator = to_single<decltype(resultado.bootIndicator)>(in.subspan<0uz, 1uz>());
	resultado.startingCHS = to_array<uint8_t>(in.subspan<1uz, 3uz>());
	resultado.osType = to_single<decltype(resultado.osType)>(in.subspan<4uz, 1uz>());
	resultado.endingCHS = to_array<uint8_t>(in.subspan<5uz, 3uz>());
	resultado.startingLBA = to_single<decltype(resultado.startingLBA)>(in.subspan<8uz, 4uz>());
	resultado.sizeInLBA = to_single<decltype(resultado.sizeInLBA)>(in.subspan<12uz, 4uz>());
	return resultado;
}
struct MBR {
	std::array<uint8_t, 424uz> bootCode{};
	uint32_t uniqueMBRDiskSignature{};
	uint16_t unknown{};
	std::array<MBR_PARTITION_RECORD, 4uz> partitionRecord;
	uint16_t signature{};
	// reserved
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const MBR& mbr) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.append_range(std::as_bytes(std::span{mbr.bootCode}));
	resultado.append_range(std::as_bytes(std::span{&mbr.uniqueMBRDiskSignature, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&mbr.unknown, 1uz}));
	resultado.append_range(std::as_bytes(std::span{mbr.partitionRecord}));
	resultado.append_range(std::as_bytes(std::span{&mbr.signature, 1uz}));
	return resultado;
}
constexpr void verificar(const MBR& b) {
	assert(b.signature == 0xAA55);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto legacyMBR() -> MBR {
	MBR resultado;
	// resultado.signature = htobe16(0xAA55);
	// resultado.signature = __bswap_16(0xAA55);
	resultado.signature = 0x55AA;
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto protectiveMBR() -> MBR {
	MBR resultado;
	return resultado;
}
} // namespace mbr