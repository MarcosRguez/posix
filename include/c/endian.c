#include <endian.h>
uint16_t byteswap16(const uint16_t n) {
	uint16_t resultado;
	for (auto i = 0; i < sizeof(n); i++) {
		((uint8_t*)&resultado)[i] = ((uint8_t*)&n)[sizeof(n) - 1 - i];
	}
	return resultado;
}
uint32_t byteswap32(const uint32_t n) {
	uint32_t resultado;
	for (auto i = 0; i < sizeof(n); i++) {
		((uint8_t*)&resultado)[i] = ((uint8_t*)&n)[sizeof(n) - 1 - i];
	}
	return resultado;
}
uint64_t byteswap64(const uint64_t n) {
	uint64_t resultado;
	for (auto i = 0; i < sizeof(n); i++) {
		((uint8_t*)&resultado)[i] = ((uint8_t*)&n)[sizeof(n) - 1 - i];
	}
	return resultado;
}
#define byteswap(n) _Generic(n, \
	uint16_t: byteswap16,         \
	uint32_t: byteswap32,         \
	uint64_t: byteswap64)(n)
uint16_t be16toh(const uint16_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint32_t be32toh(const uint32_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint64_t be64toh(const uint64_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint16_t htobe16(const uint16_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint32_t htobe32(const uint32_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint64_t htobe64(const uint64_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return byteswap(n);
#elif BYTE_ORDER == BIG_ENDIAN
	return n;
#endif
}
uint16_t htole16(const uint16_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}
uint32_t htole32(const uint32_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}
uint64_t htole64(const uint64_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}
uint16_t le16toh(const uint16_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}
uint32_t le32toh(const uint32_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}
uint64_t le64toh(const uint64_t n) {
#if BYTE_ORDER == LITTLE_ENDIAN
	return n;
#elif BYTE_ORDER == BIG_ENDIAN
	return byteswap(n);
#endif
}