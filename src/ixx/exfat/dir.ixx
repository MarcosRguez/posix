module;
#include <cassert>
#include <cstddef>
#include <cstdint>
export module exfat:dir;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace cosa {
struct EntryType {
	uint8_t typeCode : 5 {};
	uint8_t typeImportance : 1 {};
	uint8_t typeCategory : 1 {};
	uint8_t inUse : 1 {};
};
constexpr void verificar(const EntryType& e) {
	static_assert(sizeof(EntryType) == 1uz);
}
struct DirectoryEntry {
	EntryType entryType;
	std::array<uint8_t, 19uz> customDefined{};
	uint32_t firstCluster{};
	uint64_t dataLength{};
};
struct GeneralPrimaryFlags {
	uint16_t allocationPossible : 1 {};
	uint16_t noFatChain : 1 {};
	uint16_t customDefined : 14 {};
};
constexpr void verificar(const GeneralPrimaryFlags& e) {
	static_assert(sizeof(GeneralPrimaryFlags) == 2uz);
}
struct GenericPrimaryDirectoryEntryTemplate {
	EntryType entryType;
	uint8_t secondaryCount{};
	uint16_t setChecksum{};
	GeneralPrimaryFlags generalPrimaryFlags;
	std::array<uint8_t, 14uz> customDefined{};
	uint32_t firstCluster{};
	uint64_t dataLength{};
};
struct GeneralSecondaryFlags {
	uint8_t allocationPossible : 1 {};
	uint8_t noFatChain : 1 {};
	uint8_t customDefined : 6 {};
};
constexpr void verificar(const GeneralSecondaryFlags& e) {
	static_assert(sizeof(GeneralSecondaryFlags) == 1uz);
}
struct GenericSecondaryDirectoryEntryTemplate {
	EntryType entryType;
	GeneralSecondaryFlags generalSecondaryFlags;
	std::array<uint8_t, 18uz> customDefined{};
	uint32_t firstCluster{};
	uint64_t dataLength{};
};
struct FileAttributes {
	uint16_t readOnly : 1 {};
	uint16_t hidden : 1 {};
	uint16_t system : 1 {};
	uint16_t reserved1 : 1 {};
	uint16_t directory : 1 {};
	uint16_t archive : 1 {};
	uint16_t reserved2 : 10 {};
};
struct Timestamp {
	uint32_t doubleSeconds : 5 {};
	uint32_t minute : 6 {};
	uint32_t hour : 5 {};
	uint32_t day : 5 {};
	uint32_t month : 4 {};
	uint32_t year : 7 {};
};
struct FileDirectoryEntry {
	EntryType entryType;
	uint8_t secondaryCount{};
	uint16_t setChecksum{};
	FileAttributes fileAttributes{};
	uint16_t reserved1{};
	uint32_t createTimestamp{};
	uint32_t lastModifiedTimestamp{};
	uint32_t lastAccessedTimestamp{};
	uint8_t create10msIncrement{};
	uint8_t lastModified10msIncrement{};
	uint8_t createUtcOffset{};
	uint8_t lastModifiedUtcOffset{};
	uint8_t lastAccessedUtcOffset{};
	std::array<uint8_t, 7uz> reserved2{};
};
} // namespace cosa