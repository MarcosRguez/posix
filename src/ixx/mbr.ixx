module;
#include <cassert>
export module mbr;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace mbr {
struct MBRPartitionRecord {
	std::uint8_t bootIndicator{};
	std::array<std::uint8_t, 3uz> startingCHS{};
	std::uint8_t osType{};
	std::array<std::uint8_t, 3uz> endingCHS{};
	std::uint32_t startingLBA{};
	std::uint32_t sizeInLBA{};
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
constexpr void verificar(const MBRPartitionRecord& b) {
	static_assert(sizeof(MBRPartitionRecord) == 16uz);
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
constexpr auto leerMBRPartitionRecord(const std::span<const std::byte>& in) -> MBRPartitionRecord {
	MBRPartitionRecord resultado;
	resultado.bootIndicator = to_single<decltype(resultado.bootIndicator)>(in.subspan<0uz, 1uz>());
	resultado.startingCHS = to_array<std::uint8_t>(in.subspan<1uz, 3uz>());
	resultado.osType = to_single<decltype(resultado.osType)>(in.subspan<4uz, 1uz>());
	resultado.endingCHS = to_array<std::uint8_t>(in.subspan<5uz, 3uz>());
	resultado.startingLBA = to_single<decltype(resultado.startingLBA)>(in.subspan<8uz, 4uz>());
	resultado.sizeInLBA = to_single<decltype(resultado.sizeInLBA)>(in.subspan<12uz, 4uz>());
	return resultado;
}
struct LegacyMBR {
	std::array<std::uint8_t, 424uz> bootCode{};
	std::uint32_t uniqueMBRDiskSignature{};
	std::uint16_t unknown{};
	std::array<MBRPartitionRecord, 4uz> partitionRecord;
	std::uint16_t signature{};
	// reserved
};
struct ProtectiveMBR {
	std::array<std::uint8_t, 440uz> bootCode{};
	std::uint32_t uniqueMBRDiskSignature{};
	std::uint16_t unknown{};
	std::array<MBRPartitionRecord, 4uz> partitionRecord;
	std::uint16_t signature{};
	// reserved
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const ProtectiveMBR& mbr) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.append_range(std::as_bytes(std::span{mbr.bootCode}));
	assert(resultado.size() == 440uz);
	resultado.append_range(std::as_bytes(std::span{&mbr.uniqueMBRDiskSignature, 1uz}));
	assert(resultado.size() == 444uz);
	resultado.append_range(std::as_bytes(std::span{&mbr.unknown, 1uz}));
	assert(resultado.size() == 446uz);
	resultado.append_range(std::as_bytes(std::span{mbr.partitionRecord}));
	assert(resultado.size() == 510uz);
	resultado.append_range(std::as_bytes(std::span{&mbr.signature, 1uz}));
	assert(resultado.size() == 512uz);
	return resultado;
}
constexpr void verificar(const ProtectiveMBR& b) {
	assert(b.signature == 0xAA55);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto legacyMBR() -> LegacyMBR {
	LegacyMBR resultado;
	// resultado.signature = htobe16(0xAA55);
	// resultado.signature = __bswap_16(0xAA55);
	resultado.signature = 0x55AA;
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto protectiveMBR() -> ProtectiveMBR {
	ProtectiveMBR resultado;
	resultado.partitionRecord.front().bootIndicator = 0x00;
	// resultado.partitionRecord.front().startingCHS = 0x000200;
	resultado.partitionRecord.front().startingCHS = {0x00, 0x02, 0x00};
	resultado.partitionRecord.front().osType = 0xEE; // GPT protective
	// resultado.partitionRecord.front().endingCHS = 0xFFFFFF;
	resultado.partitionRecord.front().endingCHS = {0xFF, 0xFF, 0xFF};
	resultado.partitionRecord.front().startingLBA = 0x00000001;
	resultado.partitionRecord.front().sizeInLBA = 0xFFFFFFFF;
	resultado.signature = 0xAA55;
	return resultado;
}
} // namespace mbr