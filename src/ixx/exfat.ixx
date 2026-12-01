module;
#include <cassert>
#include <cstddef>
#include <cstdint>
export module exfat;
import std;
import utils;
using namespace std::literals;
using namespace utils;
export namespace cosa {
struct VolumeFlags {
	uint16_t activeFat : 1 {};
	uint16_t volumeDirty : 1 {};
	uint16_t mediaFailure : 1 {};
	uint16_t clearToZero : 1 {};
	uint16_t reserved : 12 {};
};
constexpr void verificar(const VolumeFlags& b) {
	static_assert(sizeof(VolumeFlags) == 2uz);
}
struct BootSector {
	std::array<uint8_t, 3uz> jumpBoot{};
	// uint64_t fileSystemName{};
	std::array<char8_t, 8uz> fileSystemName{};
	// std::array<uint8_t, 53> mustBeZero{};
	uint64_t partitionOffset{};
	uint64_t volumeLength{};
	uint32_t fatOffset{};
	uint32_t fatLength{};
	uint32_t clusterHeapOffset{};
	uint32_t clusterCount{};
	uint32_t firstClusterOfRootDirectory{};
	uint32_t volumeSerialNumber{};
	uint16_t fileSystemRevision{};
	VolumeFlags volumeFlags;
	uint8_t bytesPerSectorShift{};
	uint8_t sectorsPerClusterShift{};
	uint8_t numberOfFats{};
	uint8_t driveSelect{};
	uint8_t percentInUse{};
	// std::array<uint8_t, 7> reserved{};
	std::array<uint8_t, 390> bootCode{};
	uint16_t bootSignature{};
	// uint8_t excessSpace[]; //	2^BytesPerSectorShift – 512
};
constexpr void verificar(const BootSector& b) {
	// if(in.volumeLength)
	assert(b.fatOffset >= 24 && b.fatOffset <= b.clusterHeapOffset - (b.fatLength * b.numberOfFats));
	assert(b.fatLength >= std::ceil(static_cast<double>(b.clusterCount + 2) * std::pow(2.0, 2.0) / std::pow(2.0, static_cast<double>(b.bytesPerSectorShift))));
	assert(b.fatLength <= (b.clusterHeapOffset - b.fatOffset) / b.numberOfFats);
	assert(b.clusterHeapOffset >= b.fatOffset + b.fatLength * b.numberOfFats);
	{
		const auto máximo{std::min(
			std::pow(2.0, 32.0) - 1.0,
			static_cast<double>(b.volumeLength) - (static_cast<double>(b.clusterCount) * std::pow(2.0, static_cast<double>(b.sectorsPerClusterShift))))};
		assert(b.clusterHeapOffset <= máximo);
	}
	assert(b.bytesPerSectorShift >= 9 && b.bytesPerSectorShift <= 12);
	assert(b.sectorsPerClusterShift >= 0 && b.sectorsPerClusterShift <= 25 - b.bytesPerSectorShift);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const BootSector& in) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.reserve(std::pow(2, in.bytesPerSectorShift));
	resultado.append_range(std::as_bytes(std::span{in.jumpBoot}));
	resultado.append_range(std::as_bytes(std::span{&in.fileSystemName, 1uz}));
	resultado.append_range(std::array<std::byte, 53uz>{});
	resultado.append_range(std::as_bytes(std::span{&in.partitionOffset, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.volumeLength, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.fatOffset, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.fatLength, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.clusterHeapOffset, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.clusterCount, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.firstClusterOfRootDirectory, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.volumeSerialNumber, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.fileSystemRevision, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.volumeFlags, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.bytesPerSectorShift, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.sectorsPerClusterShift, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.numberOfFats, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.driveSelect, 1uz}));
	resultado.append_range(std::as_bytes(std::span{&in.percentInUse, 1uz}));
	resultado.append_range(std::array<std::byte, 7uz>{});
	resultado.append_range(std::as_bytes(std::span{in.bootCode}));
	resultado.append_range(std::as_bytes(std::span{&in.bootSignature, 1uz}));
	resultado.append_range(std::views::repeat(std::byte{}, static_cast<int>(std::pow(2, in.bytesPerSectorShift) - 512)));
	const auto sectorSize{std::pow(2, in.bytesPerSectorShift)};
	assert(resultado.size() == sectorSize * 1uz);
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerBootSector(const std::span<const std::byte>& in) -> BootSector {
	BootSector resultado;
	resultado.jumpBoot = to_array<uint8_t>(in.subspan<0uz, 3uz>());
	resultado.fileSystemName = to_array<char8_t>(in.subspan<3uz, 8uz>());
	// resultado.mustBeZero = to_single<decltype(resultado.mustBeZero)>(in.subspan<11uz, 53uz>());
	resultado.partitionOffset = to_single<decltype(resultado.partitionOffset)>(in.subspan<64uz, 8uz>());
	resultado.volumeLength = to_single<decltype(resultado.volumeLength)>(in.subspan<72uz, 8uz>());
	resultado.fatOffset = to_single<decltype(resultado.fatOffset)>(in.subspan<80uz, 4uz>());
	resultado.fatLength = to_single<decltype(resultado.fatLength)>(in.subspan<84uz, 4uz>());
	resultado.clusterHeapOffset = to_single<decltype(resultado.clusterHeapOffset)>(in.subspan<88uz, 4uz>());
	resultado.clusterCount = to_single<decltype(resultado.clusterCount)>(in.subspan<92uz, 4uz>());
	resultado.firstClusterOfRootDirectory = to_single<decltype(resultado.firstClusterOfRootDirectory)>(in.subspan<96uz, 4uz>());
	resultado.volumeSerialNumber = to_single<decltype(resultado.volumeSerialNumber)>(in.subspan<100uz, 4uz>());
	resultado.fileSystemRevision = to_single<decltype(resultado.fileSystemRevision)>(in.subspan<104uz, 2uz>());
	resultado.volumeFlags = to_single<decltype(resultado.volumeFlags)>(in.subspan<106uz, 2uz>());
	resultado.bytesPerSectorShift = to_single<decltype(resultado.bytesPerSectorShift)>(in.subspan<108uz, 1uz>());
	resultado.sectorsPerClusterShift = to_single<decltype(resultado.sectorsPerClusterShift)>(in.subspan<109uz, 1uz>());
	resultado.numberOfFats = to_single<decltype(resultado.numberOfFats)>(in.subspan<110uz, 1uz>());
	resultado.driveSelect = to_single<decltype(resultado.driveSelect)>(in.subspan<111uz, 1uz>());
	resultado.percentInUse = to_single<decltype(resultado.percentInUse)>(in.subspan<112uz, 1uz>());
	// resultado.reserved = to_single<decltype(resultado.reserved)>(in.subspan<113uz, 7uz>());
	resultado.bootCode = to_single<decltype(resultado.bootCode)>(in.subspan<120uz, 390uz>());
	resultado.bootSignature = to_single<decltype(resultado.bootSignature)>(in.subspan<510uz, 2uz>());
	// resultado.excessSpace = to_single<decltype(resultado.excessSpace)>(in.subspan<512uz, 0uz>());
	return resultado;
}
struct ExtendedBootSector {
	std::vector<std::byte> extendedBootCode;
	uint32_t extendedBootSignature{};
};
struct ExtendedBootSectors {
	std::array<ExtendedBootSector, 8uz> sectors{};
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto construirExtendedBootSector(const BootSector& bs) -> ExtendedBootSectors {
	ExtendedBootSectors resultado;
	for (auto& i : resultado.sectors) {
		i.extendedBootCode.resize(std::pow(2, bs.bytesPerSectorShift) - 4);
	}
	return resultado;
}
constexpr void verificar(const ExtendedBootSectors& br) {
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const ExtendedBootSectors& in, const BootSector& bs) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	for (const auto& i : in.sectors) {
		resultado.append_range(i.extendedBootCode);
		resultado.append_range(std::as_bytes(std::span{&i.extendedBootSignature, 1uz}));
	}
	const auto sectorSize{std::pow(2, bs.bytesPerSectorShift)};
	assert(resultado.size() == sectorSize * 8uz);
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerExtendedBootSectors(const std::span<const std::byte>& in, const uint8_t& bytesPerSectorShift) -> ExtendedBootSectors {
	ExtendedBootSectors resultado;
	const auto sectorSize{std::pow(2, bytesPerSectorShift)};
	for (auto i{0uz}; i < resultado.sectors.size(); i++) {
		resultado.sectors[i].extendedBootCode.assign_range(in.subspan(i * sectorSize, std::pow(2, bytesPerSectorShift) - 4));
		resultado.sectors[i].extendedBootSignature = to_single<decltype(resultado.sectors[i].extendedBootSignature)>(in.subspan(
			i * sectorSize + std::pow(2, bytesPerSectorShift) - 4,
			4));
	}
	return resultado;
}
struct OEMParams {
	std::vector<std::array<uint8_t, 48uz>> parameters;
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto construirOEMParams(const BootSector& bs) -> OEMParams {
	OEMParams resultado;
	resultado.parameters.resize(10uz);
	return resultado;
}
constexpr void verificar(const OEMParams& oem) {
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const OEMParams& in, const uint8_t& bytesPerSectorShift) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.append_range(std::as_bytes(std::span{in.parameters}));
	resultado.append_range(std::views::repeat(std::byte{}, static_cast<int>(std::pow(2, bytesPerSectorShift) - 480)));
	const auto sectorSize{std::pow(2, bytesPerSectorShift)};
	assert(resultado.size() == sectorSize * 1uz);
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerOEMParams(const std::span<const std::byte>& in) -> OEMParams {
	OEMParams resultado;
	resultado.parameters.reserve(10uz);
	for (auto i{0uz}; i <= 9uz; i++) {
		resultado.parameters.push_back(to_array<uint8_t>(std::span<const std::byte, 48uz>{in.subspan(i * 48uz, 48uz)}));
	}
	return resultado;
}
struct BootRegion {
	BootSector bs;
	ExtendedBootSectors ebs;
	OEMParams oem;
	// Reserved
	// BootChecksum bc;
};
constexpr void verificar(const BootRegion& br) {
	verificar(br.bs);
	verificar(br.ebs);
	verificar(br.oem);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const BootRegion& in) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.append_range(serializar(in.bs));
	resultado.append_range(serializar(in.ebs, in.bs));
	resultado.append_range(serializar(in.oem, in.bs.bytesPerSectorShift));
	const auto sectorSize{std::pow(2, in.bs.bytesPerSectorShift)};
	resultado.append_range(std::views::repeat(std::byte{}, static_cast<int>(sectorSize))); // reserved
	resultado.append_range(std::views::repeat(std::byte{}, static_cast<int>(sectorSize))); // checksum
	assert(resultado.size() == sectorSize * 12uz);
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerBootRegion(const std::span<const std::byte>& in) -> BootRegion {
	BootRegion resultado;
	resultado.bs = leerBootSector(in);
	const auto sectorSize{std::pow(2, resultado.bs.bytesPerSectorShift)};
	resultado.ebs = leerExtendedBootSectors(in.subspan(sectorSize, sectorSize * 8), resultado.bs.bytesPerSectorShift);
	resultado.oem = leerOEMParams(in.subspan(sectorSize * 9, sectorSize));
	return resultado;
}
using FatEntry = uint32_t;
struct FATS {
	std::vector<FatEntry> entries;
	// ExcessSpace
};
struct FatRegion {
	// FAT Alignment
	FATS firstFat;
	FATS secondFat;
};
constexpr void verificar(const FatRegion& e) {}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const FatRegion& in, const BootSector& bs) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	const auto sectorSize{std::pow(2, bs.bytesPerSectorShift)};
	resultado.append_range(std::views::repeat(std::byte{}, static_cast<int>(sectorSize * (bs.fatOffset - 24)))); // Alineamiento
	resultado.append_range(std::as_bytes(std::span{in.firstFat.entries}));
	resultado.append_range(std::as_bytes(std::span{in.secondFat.entries}));
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerFatRegion(const std::span<const std::byte>& in, const BootSector& bs) -> FatRegion {
	return FatRegion{
		.firstFat{to_vector<FatEntry>(in.subspan(bs.fatOffset, bs.fatLength))},
		.secondFat{to_vector<FatEntry>(in.subspan(bs.fatOffset + bs.fatLength, bs.fatLength * (bs.numberOfFats - 1)))}};
}
struct ClusterHeap {
	std::vector<std::vector<std::byte>> clusters;
};
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerClusterHeap(const std::span<const std::byte>& in, const BootSector& bs) -> ClusterHeap {
	ClusterHeap resultado;
	resultado.clusters.resize(bs.clusterCount);
	for (auto i{0uz}; i < bs.clusterCount; i++) {
		const auto size{std::pow(2, bs.sectorsPerClusterShift)};
		resultado.clusters[i].assign_range(in.subspan(i * size, size));
	}
	return resultado;
}
struct DataRegion {
	// Cluster Heap Alignment
	ClusterHeap ch;
	// Excess Space
};
constexpr void verificar(const DataRegion& e) {}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const DataRegion& in, const BootSector& bs) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	const auto sectorSize{static_cast<size_t>(std::pow(2, bs.bytesPerSectorShift))};
	resultado.append_range(std::views::repeat(
		std::byte{},
		static_cast<int>(
			sectorSize *
			(bs.clusterHeapOffset - (bs.fatOffset + bs.fatLength * bs.numberOfFats))))); // Alineamiento
	resultado.append_range(std::as_bytes(std::span{in.ch.clusters}));
	resultado.append_range(std::views::repeat(
		std::byte{},
		sectorSize *
			(bs.volumeLength - (bs.clusterHeapOffset + bs.clusterCount * bs.sectorsPerClusterShift)))); // Exceso
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerDataRegion(const std::span<const std::byte>& in, const BootSector& bs) -> DataRegion {
	DataRegion resultado;
	resultado.ch = leerClusterHeap(
		in.subspan(bs.clusterHeapOffset, bs.clusterCount * std::pow(2, bs.sectorsPerClusterShift)),
		bs);
	return resultado;
}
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
struct ExFat {
	BootRegion mainBootRegion;
	BootRegion backupBootRegion;
	FatRegion fatRegion;
	DataRegion dataRegion;
};
constexpr void verificar(const ExFat& e) {
	verificar(e.mainBootRegion);
	verificar(e.backupBootRegion);
	verificar(e.fatRegion);
	verificar(e.dataRegion);
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto serializar(const ExFat& in) -> std::vector<std::byte> {
	std::vector<std::byte> resultado;
	resultado.append_range(serializar(in.mainBootRegion));
	const auto sectorSize{std::pow(2, in.mainBootRegion.bs.bytesPerSectorShift)};
	assert(resultado.size() == sectorSize * 12uz);
	resultado.append_range(serializar(in.backupBootRegion));
	assert(resultado.size() == sectorSize * 24uz);
	resultado.append_range(serializar(in.fatRegion, in.mainBootRegion.bs));
	resultado.append_range(serializar(in.dataRegion, in.mainBootRegion.bs));
	return resultado;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto leerExFat(const std::span<const std::byte>& data) -> ExFat {
	ExFat resultado;
	resultado.mainBootRegion = leerBootRegion(data);
	const auto sectorSize{std::pow(2, resultado.mainBootRegion.bs.bytesPerSectorShift)};
	resultado.backupBootRegion = leerBootRegion(data.subspan(sectorSize * 12, sectorSize * 12));
	resultado.fatRegion = leerFatRegion(data, resultado.mainBootRegion.bs);
	resultado.dataRegion = leerDataRegion(data, resultado.mainBootRegion.bs);
	return resultado;
}
// constexpr auto bootChecksum(
// 	unsigned char* Sectors, // points to an in-memory copy of the 11 sectors
// 	unsigned short BytesPerSector) -> uint32_t {
// 	uint32_t numberOfBytes{static_cast<uint32_t>(BytesPerSector) * 11};
// 	uint32_t checksum{0};
// 	for (auto index{0u}; index < numberOfBytes; index++) {
// 		if ((index == 106) || (index == 107) || (index == 112)) {
// 			continue;
// 		}
// 		checksum = ((checksum & 1) ? 0x80000000 : 0) + (checksum >> 1) + static_cast<uint32_t>(Sectors[index]);
// 	}
// 	return checksum;
// }
/**
 * @brief Mínimos valores
 *
 */
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto construirBootSector() -> BootSector {
	BootSector b;
	b.jumpBoot = {0xEB, 0x76, 0x90};
	b.fileSystemName = to_array<8uz>(u8"EXFAT   "sv);
	b.bootSignature = 0xAA55; // hto16be
	b.partitionOffset = 0;
	b.fatOffset = 24;
	b.sectorsPerClusterShift = 0;
	b.bytesPerSectorShift = 9;
	b.volumeLength = std::pow(2, 20) / std::pow(2, b.bytesPerSectorShift);
	b.clusterCount = (b.volumeLength - b.clusterHeapOffset) / std::pow(2, b.sectorsPerClusterShift);
	// b.fatLength = std::ceil(static_cast<double>(b.clusterCount + 2) * std::pow(2.0, 2.0) / std::pow(2.0, static_cast<double>(b.bytesPerSectorShift)));
	b.fatLength = 1;
	b.numberOfFats = 1;
	// b.clusterHeapOffset = b.fatOffset + b.fatLength * b.numberOfFats;
	b.clusterHeapOffset = 25;
	b.firstClusterOfRootDirectory = 2;
	return b;
}
#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
#endif
constexpr auto construirExFat() -> ExFat {
	ExFat resultado;
	resultado.mainBootRegion.bs = construirBootSector();
	resultado.mainBootRegion.ebs = construirExtendedBootSector(resultado.mainBootRegion.bs);
	resultado.mainBootRegion.oem = construirOEMParams(resultado.mainBootRegion.bs);
	// copiar al backup
	resultado.backupBootRegion = resultado.mainBootRegion;
	// verificar(resultado);
	return resultado;
}
} // namespace cosa