module;
#include <cassert>
export module gpt;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace gpt {
struct GPTHeader {
	std::uint64_t signature{};
	std::uint32_t revision{};
	std::uint32_t headerSize{};
	std::uint32_t headerCRC32{};
	// std::uint32_t reserved{};
	std::uint64_t myLBA{};
	std::uint64_t alternateLBA{};
	std::uint64_t firstUsableLBA{};
	std::uint64_t lastUsableLBA{};
	std::array<std::uint8_t, 16uz> diskGUID{};
	std::uint64_t partitionEntryLBA{};
	std::uint32_t numberOfPartitionEntries{};
	std::uint32_t sizeOfPartitionEntry{};
	std::uint32_t partitionEntryArrayCRC32{};
	// reserved
};
// Check the Signature
// Check the Header CRC
// Check that the MyLBA entry points to the LBA that contains the GUID Partition Table
// Check the CRC of the GUID Partition Entry Array
constexpr void verificar(const GPTHeader& b) {
	assert(b.signature == 0x5452415020494645);
	assert(b.revision == 0x00010000);
	assert(b.headerSize >= 92); // menor que el tamaño de bloque lógico
}
void asignar(auto& a, const auto& b) {
	a = to_single<std::remove_cvref_t<decltype(a)>>(b);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerGPTHeader(const std::span<const std::byte>& in) -> GPTHeader {
	GPTHeader resultado;
	asignar(resultado.signature, in.subspan<0uz, 8uz>());
	asignar(resultado.revision, in.subspan<8uz, 4uz>());
	asignar(resultado.headerSize, in.subspan<12uz, 4uz>());
	asignar(resultado.headerCRC32, in.subspan<16uz, 4uz>());
	// asignar(resultado.reserved, in.subspan<20uz, 4uz>());
	asignar(resultado.myLBA, in.subspan<24uz, 8uz>());
	asignar(resultado.alternateLBA, in.subspan<32uz, 8uz>());
	asignar(resultado.firstUsableLBA, in.subspan<40uz, 8uz>());
	asignar(resultado.lastUsableLBA, in.subspan<48uz, 8uz>());
	resultado.diskGUID = to_array<std::uint8_t>(in.subspan<56uz, 16uz>());
	asignar(resultado.partitionEntryLBA, in.subspan<72uz, 8uz>());
	asignar(resultado.numberOfPartitionEntries, in.subspan<80uz, 4uz>());
	asignar(resultado.sizeOfPartitionEntry, in.subspan<84uz, 4uz>());
	asignar(resultado.partitionEntryArrayCRC32, in.subspan<88uz, 4uz>());
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const GPTHeader& in, const std::size_t& blockSize) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.reserve(blockSize);
	resultado.append_range(std::as_bytes(std::span{&in.signature, 1uz}));
	assert(resultado.size() == 8uz);
	resultado.append_range(std::as_bytes(std::span{&in.revision, 1uz}));
	assert(resultado.size() == 12uz);
	resultado.append_range(std::as_bytes(std::span{&in.headerSize, 1uz}));
	assert(resultado.size() == 16uz);
	resultado.append_range(std::as_bytes(std::span{&in.headerCRC32, 1uz}));
	assert(resultado.size() == 20uz);
	// resultado.append_range(std::as_bytes(std::span{&in.reserved, 1uz}));
	resultado.append_range(std::views::repeat(std::byte{}, 4uz));
	assert(resultado.size() == 24uz);
	resultado.append_range(std::as_bytes(std::span{&in.myLBA, 1uz}));
	assert(resultado.size() == 32uz);
	resultado.append_range(std::as_bytes(std::span{&in.alternateLBA, 1uz}));
	assert(resultado.size() == 40uz);
	resultado.append_range(std::as_bytes(std::span{&in.firstUsableLBA, 1uz}));
	assert(resultado.size() == 48uz);
	resultado.append_range(std::as_bytes(std::span{&in.lastUsableLBA, 1uz}));
	assert(resultado.size() == 56uz);
	resultado.append_range(std::as_bytes(std::span{in.diskGUID}));
	assert(resultado.size() == 72uz);
	resultado.append_range(std::as_bytes(std::span{&in.partitionEntryLBA, 1uz}));
	assert(resultado.size() == 80uz);
	resultado.append_range(std::as_bytes(std::span{&in.numberOfPartitionEntries, 1uz}));
	assert(resultado.size() == 84uz);
	resultado.append_range(std::as_bytes(std::span{&in.sizeOfPartitionEntry, 1uz}));
	assert(resultado.size() == 88uz);
	resultado.append_range(std::as_bytes(std::span{&in.partitionEntryArrayCRC32, 1uz}));
	assert(resultado.size() == 92uz);
	resultado.append_range(std::views::repeat(std::byte{}, blockSize - 92uz));
	assert(resultado.size() == blockSize);
	return resultado;
}
struct GUID {
	std::variant<
		std::array<std::byte, 16uz>,
		std::array<std::uint8_t, 16uz>,
		std::array<std::uint16_t, 8uz>,
		std::array<std::uint32_t, 4uz>,
		std::array<std::uint64_t, 2uz>
		// std::array<__uint128_t, 1uz>,
		// __uint128_t
		>
		valor;
};
enum struct PartitionTypeGUID {
	UnusedEntry,
	EFISystemPartition,
	PartitioncontainingalegacyMBR
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto partitionTypeMap(const PartitionTypeGUID& cosa) -> GUID {
	switch (cosa) {
		case PartitionTypeGUID::UnusedEntry:
			return GUID{.valor{std::array<std::uint64_t, 2uz>{0x0000000000000000, 0x0000000000000000}}};
		case PartitionTypeGUID::EFISystemPartition:
			return GUID{.valor{std::array<std::uint64_t, 2uz>{0xC12A7328F81F11D2, 0xBA4B00A0C93EC93B}}};
		case PartitionTypeGUID::PartitioncontainingalegacyMBR:
			return GUID{.valor{std::array<std::uint64_t, 2uz>{0x024DEE4133E711D3, 0x9D690008C781F39F}}};
		default: throw std::invalid_argument{""};
	}
}
// struct GPT
} // namespace gpt