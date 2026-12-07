module;
#include <cassert>
#include <cstdint>
export module gpt;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace gpt {
struct GPTHeader {
	uint64_t signature{};
	uint32_t revision{};
	uint32_t headerSize{};
	uint32_t headerCRC32{};
	uint32_t reserved{};
	uint64_t myLBA{};
	uint64_t alternateLBA{};
	uint64_t firstUsableLBA{};
	uint64_t lastUsableLBA{};
	std::array<uint8_t, 16uz> diskGUID{};
	uint64_t partitionEntryLBA{};
	uint32_t numberOfPartitionEntries{};
	uint32_t sizeOfPartitionEntry{};
	uint32_t partitionEntryArrayCRC32{};
	// reserved
};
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
	asignar(resultado.reserved, in.subspan<20uz, 4uz>());
	asignar(resultado.myLBA, in.subspan<24uz, 8uz>());
	asignar(resultado.alternateLBA, in.subspan<32uz, 8uz>());
	asignar(resultado.firstUsableLBA, in.subspan<40uz, 8uz>());
	asignar(resultado.lastUsableLBA, in.subspan<48uz, 8uz>());
	resultado.diskGUID = to_array<uint8_t>(in.subspan<56uz, 16uz>());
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
	resultado.append_range(std::as_bytes(std::span{&in.reserved, 1uz}));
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
// struct GPT
} // namespace gpt