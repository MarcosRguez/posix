/**
 * @file endian.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 02/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/endian.h.html
 *
 */
#pragma once
#include <stdint.h>
// #include <stdnoreturn.h>
#define BYTE_ORDER
#define LITTLE_ENDIAN
#define BIG_ENDIAN
/**
 * @brief big endian uint16_t to host
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/be16toh.html#
 * @return uint16_t
 */
#if __STDC_VERSION__ >= 202311L
	#if __has_c_attribute(nodiscard)
[[nodiscard]]
	#endif
#elif __STDC_VERSION__ >= 201112L
_Noreturn
#endif
uint16_t be16toh(uint16_t);
uint32_t be32toh(uint32_t);
uint64_t be64toh(uint64_t);
uint16_t htobe16(uint16_t);
uint32_t htobe32(uint32_t);
uint64_t htobe64(uint64_t);
uint16_t htole16(uint16_t);
uint32_t htole32(uint32_t);
uint64_t htole64(uint64_t);
uint16_t le16toh(uint16_t);
uint32_t le32toh(uint32_t);
uint64_t le64toh(uint64_t);