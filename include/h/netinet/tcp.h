/**
 * @file tcp.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/netinet_tcp.h.html
 * 
 */
#pragma once
// The <netinet/tcp.h> header shall define the following symbolic constant for use as a socket option at the IPPROTO_TCP level:
#if __STDC_VERSION__ >= 202311L
constexpr auto
#else
static const int
#endif
	TCP_NODELAY = 0;
// Avoid coalescing of small segments.
// The implementation need not allow the value of the option to be set via setsockopt() or retrieved via getsockopt().