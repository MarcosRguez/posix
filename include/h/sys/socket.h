/**
 * @file socket.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_socket.h.html
 * 
 */
#pragma once
#include <sys/types.h>
#include <sys/uio.h>
// The <sys/socket.h> header shall define the socklen_t type, which is an integer type of width of at least 32 bits; see APPLICATION USAGE.
typedef int socklen_t;
// The <sys/socket.h> header shall define the sa_family_t unsigned integer type.
typedef int sa_family_t;
// The <sys/socket.h> header shall define the sockaddr structure, which shall include at least the following members:
typedef struct {
	sa_family_t sa_family; //  Address family.
	char sa_data[];				 // Socket address (variable-length data).
} sockaddr;
// The sockaddr structure is used to define a socket address which is used in the bind(), connect(), getpeername(), getsockname(), recvfrom(), and sendto() functions.
// The <sys/socket.h> header shall define the sockaddr_storage structure, which shall be:
//     Large enough to accommodate all supported protocol-specific address structures
//     Aligned at an appropriate boundary so that pointers to it can be cast as pointers to protocol-specific address structures and used to access the fields of those structures without alignment problems
// The sockaddr_storage structure shall include at least the following members:
// sa_family_t   ss_family
// When a pointer to a sockaddr_storage structure is converted to a pointer to a sockaddr structure, or vice versa, the ss_family member of the sockaddr_storage structure shall map onto the sa_family member of the sockaddr structure. When a pointer to a sockaddr_storage structure is converted to a pointer to a protocol-specific address structure, or vice versa, the ss_family member shall map onto a member of that structure that is of type sa_family_t that identifies the protocol's address family. When a pointer to a sockaddr structure is converted to a pointer to a protocol-specific address structure, or vice versa, the sa_family member shall map onto a member of that structure that is of type sa_family_t that identifies the protocol's address family. Additionally, the structures shall be defined in such a way that the compiler treats an access to the stored value of the sa_family_t member of any of these structures, via an lvalue expression whose type involves any other one of these structures, as permissible, despite the more restrictive expression rules on stored value access as stated in the ISO C standard. Similarly, when a pointer to a sockaddr_storage or sockaddr structure is converted to a pointer to a protocol-specific address structure, the compiler shall treat an access (using this converted pointer) to the stored value of any member of the protocol-specific structure as permissible. The application shall ensure that the protocol-specific address structure corresponds to the family indicated by the member with type sa_family_t of that structure and the pointed-to object has sufficient memory for addressing all members of the protocol-specific structure.
// The <sys/socket.h> header shall define the msghdr structure, which shall include at least the following members:
typedef struct {
	void* msg_name;						//     Optional address.
	socklen_t msg_namelen;		// Size of address.
	iovec* msg_iov;		// Scatter/gather array.
	int msg_iovlen;						// Members in msg_iov.
	void* msg_control;				// Ancillary data; see below.
	socklen_t msg_controllen; // Ancillary data buffer len.
	int msg_flags;						// Flags on received message.
} msghdr;
// The msghdr structure is used to reduce the number of directly supplied parameters to the recvmsg() and sendmsg() functions. This structure is used as a value-result parameter in the recvmsg() function and value only for the sendmsg() function.
// The <sys/socket.h> header shall define the iovec structure as described in <sys/uio.h>.
// The <sys/socket.h> header shall define the cmsghdr structure, which shall include at least the following members:
typedef struct {
	socklen_t cmsg_len; //    Data byte count, including the cmsghdr.
	int cmsg_level;			// Originating protocol.
	int cmsg_type;			// Protocol-specific type.
} cmsghdr;
// The cmsghdr structure is used for storage of ancillary data object information.
// Ancillary data consists of a sequence of pairs, each consisting of a cmsghdr structure followed by a data array. The data array contains the ancillary data message, and the cmsghdr structure contains descriptive information that allows an application to correctly parse the data.
// The values for cmsg_level shall be legal values for the level argument to the getsockopt() and setsockopt() functions. The system documentation shall specify the cmsg_type definitions for the supported protocols.
// Ancillary data is also possible at the socket level. The <sys/socket.h> header shall define the following symbolic constant for use as the cmsg_type value when cmsg_level is SOL_SOCKET:
// SCM_RIGHTS
//     Indicates that the data array contains the access rights to be sent or received.
// The <sys/socket.h> header shall define the following macros to gain access to the data arrays in the ancillary data associated with a message header:
// CMSG_DATA(cmsg)
//     If the argument is a pointer to a cmsghdr structure, this macro shall return an unsigned character pointer to the data array associated with the cmsghdr structure.
// CMSG_NXTHDR(mhdr,cmsg)
//     If the first argument is a pointer to a msghdr structure and the second argument is a pointer to a cmsghdr structure in the ancillary data pointed to by the msg_control field of that msghdr structure, this macro shall return a pointer to the next cmsghdr structure, or a null pointer if the second argument points to the last cmsghdr and data array pair in the ancillary data. If the ancillary data contains another cmsghdr structure after this one but the cmsg_len value in that structure is such that the data array following that structure would extend beyond the end of the ancillary data, it is unspecified whether this macro returns a pointer to that cmsghdr structure or returns a null pointer.
//     If the first argument is a pointer to a msghdr structure and the second argument is a null pointer, this macro shall be equivalent to CMSG_FIRSTHDR(mhdr).
// CMSG_FIRSTHDR(mhdr)
//     If the argument is a pointer to a msghdr structure, this macro shall return a pointer to the first cmsghdr structure in the ancillary data associated with this msghdr structure, or a null pointer if either there is no ancillary data associated with the msghdr structure (msg_controllen is zero) or there is insufficient room in the ancillary data for a complete cmsghdr structure (msg_controllen is non-zero but less than sizeof(struct cmsghdr)).
// CMSG_SPACE(length)
//     If the argument has a type such that its value can be assigned to an object of type socklen_t, this macro shall return the space required by an ancillary data object of the specified length and its cmsghdr structure, including any padding needed to satisfy alignment requirements. This macro can be used, for example, to allocate space dynamically for the ancillary data. This macro should not be used to initialize the cmsg_len member of a cmsghdr structure. If the argument is an integer constant expression, this macro shall expand to an integer constant expression.
// CMSG_LEN(length)
//     If the argument has a type such that its value can be assigned to an object of type socklen_t, this macro shall return the value to store in the cmsg_len member of the cmsghdr structure for an ancillary data object of the specified length, taking into account any padding needed to satisfy alignment requirements. If the argument is an integer constant expression, this macro shall expand to an integer constant expression.
// The <sys/socket.h> header shall define the linger structure, which shall include at least the following members:
// int  l_onoff   Indicates whether linger option is enabled.
// int  l_linger  Linger time, in seconds.
// The <sys/socket.h> header shall define the following socket types (see XSH 2.10.6 Socket Types) as symbolic constants with distinct values:
// SOCK_DGRAM
//     Datagram socket.
// SOCK_RAW
//     [RS] [Option Start] Raw Protocol Interface. [Option End]
// SOCK_SEQPACKET
//     Sequenced-packet socket.
// SOCK_STREAM
//     Byte-stream socket.
// Implementations may provide additional socket types.
// The header shall define the following socket creation flags, for use in socket(), socketpair(), and accept4(). These flags shall be symbolic constants with values that are bitwise distinct from each other and from all SOCK_* constants representing socket types:
// SOCK_NONBLOCK
//     Create a socket file descriptor with the O_NONBLOCK flag atomically set on the new open file description.
// SOCK_CLOEXEC
//     Create a socket file descriptor with the FD_CLOEXEC flag atomically set on that file descriptor.
// SOCK_CLOFORK
//     Create a socket file descriptor with the FD_CLOFORK flag atomically set on that file descriptor.
// Implementations may provide additional socket creation flags.
// The <sys/socket.h> header shall define the following symbolic constant for use as the level argument of setsockopt() and getsockopt().
// SOL_SOCKET
//     Options to be accessed at socket level, not protocol level.
// The <sys/socket.h> header shall define the following symbolic constants with distinct values for use as the option_name argument in getsockopt() or setsockopt() calls (see XSH 2.10.16 Use of Options):
// SO_ACCEPTCONN
//     Socket is accepting connections.
// SO_BROADCAST
//     Transmission of broadcast messages is supported.
// SO_DEBUG
//     Debugging information is being recorded.
// SO_DOMAIN
//     Socket domain.
// SO_DONTROUTE
//     Bypass normal routing.
// SO_ERROR
//     Socket error status.
// SO_KEEPALIVE
//     Connections are kept alive with periodic messages.
// SO_LINGER
//     Socket lingers on close.
// SO_OOBINLINE
//     Out-of-band data is transmitted in line.
// SO_PROTOCOL
//     Socket protocol.
// SO_RCVBUF
//     Receive buffer size.
// SO_RCVLOWAT
//     Receive "low water mark".
// SO_RCVTIMEO
//     Receive timeout.
// SO_REUSEADDR
//     Reuse of local addresses is supported.
// SO_SNDBUF
//     Send buffer size.
// SO_SNDLOWAT
//     Send "low water mark".
// SO_SNDTIMEO
//     Send timeout.
// SO_TYPE
//     Socket type.
// The <sys/socket.h> header shall define the following symbolic constant for use as the maximum backlog queue length which may be specified by the backlog field of the listen() function:
// SOMAXCONN
//     The maximum backlog queue length.
// The <sys/socket.h> header shall define the following symbolic constants with distinct values for use as the valid values for the msg_flags field in the msghdr structure, or the flags parameter in recv(), recvfrom(), recvmsg(), send(), sendmsg(), or sendto() calls:
// MSG_CMSG_CLOEXEC
//     Atomically set the FD_CLOEXEC flag on any file descriptors created via SCM_RIGHTS during recvmsg().
// MSG_CMSG_CLOFORK
//     Atomically set the FD_CLOFORK flag on any file descriptors created via SCM_RIGHTS during recvmsg().
// MSG_CTRUNC
//     Control data truncated.
// MSG_DONTROUTE
//     Send without using routing tables.
// MSG_EOR
//     Terminates a record (if supported by the protocol).
// MSG_OOB
//     Out-of-band data.
// MSG_NOSIGNAL
//     No SIGPIPE generated when an attempt to send is made on a stream-oriented socket that is no longer connected.
// MSG_PEEK
//     Leave received data in queue.
// MSG_TRUNC
//     Normal data truncated.
// MSG_WAITALL
//     Attempt to fill the read buffer.
// The <sys/socket.h> header shall define the following symbolic constants with distinct values:
// AF_INET
//     Internet domain sockets for use with IPv4 addresses.
// AF_INET6
//     [IP6] [Option Start] Internet domain sockets for use with IPv6 addresses. [Option End]
// AF_UNIX
//     UNIX domain sockets.
// AF_UNSPEC
//     Unspecified.
// The value of AF_UNSPEC shall be 0.
// The <sys/socket.h> header shall define the following symbolic constants with distinct values:
// SHUT_RD
//     Disables further receive operations.
// SHUT_RDWR
//     Disables further send and receive operations.
// SHUT_WR
//     Disables further send operations.
// The <sys/socket.h> header shall define the size_t and ssize_t types as described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
int accept(int, sockaddr* restrict, socklen_t* restrict);
int accept4(int, sockaddr* restrict, socklen_t* restrict, int);
int bind(int, const sockaddr*, socklen_t);
int connect(int, const sockaddr*, socklen_t);
int getpeername(int, sockaddr* restrict, socklen_t* restrict);
int getsockname(int, sockaddr* restrict, socklen_t* restrict);
int getsockopt(int, int, int, void* restrict, socklen_t* restrict);
int listen(int, int);
ssize_t recv(int, void*, size_t, int);
ssize_t recvfrom(int, void* restrict, size_t, int, sockaddr* restrict, socklen_t* restrict);
ssize_t recvmsg(int, msghdr*, int);
ssize_t send(int, const void*, size_t, int);
ssize_t sendmsg(int, const msghdr*, int);
ssize_t sendto(int, const void*, size_t, int, const sockaddr*, socklen_t);
int setsockopt(int, int, int, const void*, socklen_t);
int shutdown(int, int);
int sockatmark(int);
int socket(int, int, int);
int socketpair(int, int, int, int[2]);
// Inclusion of <sys/socket.h> may also make visible all symbols from <sys/uio.h>.