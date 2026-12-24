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
#define BYTE_ORDER 0
#define LITTLE_ENDIAN 0
#define BIG_ENDIAN 1
/**
 * @brief big endian uint16_t to host
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/functions/be16toh.html
 * @return uint16_t
 */
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint16_t be16toh(const uint16_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint32_t be32toh(const uint32_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint64_t be64toh(const uint64_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint16_t htobe16(const uint16_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint32_t htobe32(const uint32_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint64_t htobe64(const uint64_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint16_t htole16(const uint16_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint32_t htole32(const uint32_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint64_t htole64(const uint64_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint16_t le16toh(const uint16_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint32_t le32toh(const uint32_t);
#ifdef __cplusplus
	#if __has_cpp_attribute(nodiscard)
[[nodiscard]]
	#endif
#else
	#if __STDC_VERSION__ >= 202311l
		#if __has_c_attribute(nodiscard)
[[nodiscard]]
		#endif
	#endif
#endif
uint64_t le64toh(const uint64_t);