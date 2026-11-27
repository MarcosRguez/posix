module;
#include <cassert>
#include <cstdint>
export module gpt;
import std;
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
	std::array<uint8_t, 16uz> diskGUID;
	uint64_t partitionEntryLBA{};
	uint32_t numberOgPartitionEntries{};
	uint32_t sizeOfPartitionEntry{};
	uint32_t partitionEntryArrayCRC32{};
	// reserved
};
constexpr void verificar(const GPTHeader& b) {
	assert(b.signature == 0x5452415020494645);
	assert(b.revision == 0x00010000);
	assert(b.headerSize >= 92); // menor que el tamaño de bloque lógico
	assert(b.reserved == 0);
}
// struct GPT
} // namespace gpt