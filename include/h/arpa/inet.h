/**
 * @file inet.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 02/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/arpa_inet.h.html
 *
 */
#pragma once
// The <arpa/inet.h> header shall define the in_port_t and in_addr_t types as described in <netinet/in.h> and the socklen_t type as defined in <sys/socket.h>.
// The <arpa/inet.h> header shall define the in_addr structure as described in <netinet/in.h>.
// The <arpa/inet.h> header shall define the INET_ADDRSTRLEN [IP6] [Option Start]  and INET6_ADDRSTRLEN [Option End] macros as described in <netinet/in.h>.
#include <inttypes.h>
#include <netinet/in.h>
#include <sys/socket.h>
// The following shall be declared as functions, or defined as macros, or both. If functions are declared, function prototypes shall be provided.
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
uint32_t htonl(uint32_t);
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
uint16_t htons(uint16_t);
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
uint32_t ntohl(uint32_t);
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
uint16_t ntohs(uint16_t);
// The <arpa/inet.h> header shall define the uint32_t and uint16_t types as described in <inttypes.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [OB][Option Start]
in_addr_t inet_addr(const char*);
char* inet_ntoa(in_addr);
// [Option End]
const char* inet_ntop(int, const void* restrict, char* restrict, socklen_t);
int inet_pton(int, const char* restrict, void* restrict);
// Inclusion of the <arpa/inet.h> header may also make visible all symbols from <netinet/in.h> and <inttypes.h>.