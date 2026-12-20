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