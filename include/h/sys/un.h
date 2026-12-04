#pragma once
#include <sys/socket.h>
// The <sys/un.h> header shall define the sockaddr_un structure, which shall include at least the following members:
typedef struct {
	sa_family_t sun_family;			//  Address family.
	char sun_path[/*size*/ 92]; // Socket pathname storage.
} sockaddr_un;
// The sun_path member shall be the last member of the sockaddr_un structure, where size shall be an implementation-provided constant size of at least 92 bytes. This size value need not be accessible as a constant available for use in the application namespace.
// The sockaddr_un structure is used to store addresses for UNIX domain sockets. Pointers to this type shall be cast by applications to struct sockaddr * for use with socket functions.
// The <sys/un.h> header shall define the sa_family_t type as described in <sys/socket.h>.