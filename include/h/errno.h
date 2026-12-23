/**
 * @file errno.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/errno.h.html
 * 
 */
#pragma once
// #include <errno.h>
#define E2BIG
// Argument list too long.
#define EACCES
// Permission denied.
#define EADDRINUSE
// Address in use.
#define EADDRNOTAVAIL
// Address not available.
#define EAFNOSUPPORT
// Address family not supported.
#define EAGAIN
// Resource unavailable, try again (may be the same value as #define EWOULDBLOCK).
#define EALREADY
// Connection already in progress.
#define EBADF
// Bad file descriptor.
#define EBADMSG
// Bad message.
#define EBUSY
// Device or resource busy.
#define ECANCELED
// Operation canceled.
#define ECHILD
// No child processes.
#define ECONNABORTED
// Connection aborted.
#define ECONNREFUSED
// Connection refused.
#define ECONNRESET
// Connection reset.
#define EDEADLK
// Resource deadlock would occur.
#define EDESTADDRREQ
// Destination address required.
#define EDOM
// Mathematics argument out of domain of function.
#define EDQUOT
// Reserved.
#define EEXIST
// File exists.
#define EFAULT
// Bad address.
#define EFBIG
// File too large.
#define EHOSTUNREACH
// Host is unreachable.
#define EIDRM
// Identifier removed.
#define EILSEQ
// Illegal byte sequence.
#define EINPROGRESS
// Operation in progress.
#define EINTR
// Interrupted function.
#define EINVAL
// Invalid argument.
#define EIO
// I/O error.
#define EISCONN
// Socket is connected.
#define EISDIR
// Is a directory.
#define ELOOP
// Too many levels of symbolic links.
#define EMFILE
// File descriptor value too large.
#define EMLINK
// Too many hard links.
#define EMSGSIZE
// Message too large.
#define EMULTIHOP
// Reserved.
#define ENAMETOOLONG
// Filename too long.
#define ENETDOWN
// Network is down.
#define ENETRESET
// Connection aborted by network.
#define ENETUNREACH
// Network unreachable.
#define ENFILE
// Too many files open in system.
#define ENOBUFS
// No buffer space available.
#define ENODEV
// No such device.
#define ENOENT
// No such file or directory.
#define ENOEXEC
// Executable file format error.
#define ENOLCK
// No locks available.
#define ENOLINK
// Reserved.
#define ENOMEM
// Not enough space.
#define ENOMSG
// No message of the desired type.
#define ENOPROTOOPT
// Protocol not available.
#define ENOSPC
// No space left on device.
#define ENOSYS
// Functionality not supported.
#define ENOTCONN
// The socket is not connected.
#define ENOTDIR
// Not a directory or a symbolic link to a directory.
#define ENOTEMPTY
// Directory not empty.
#define ENOTRECOVERABLE
// State not recoverable.
#define ENOTSOCK
// Not a socket.
#define ENOTSUP
// Not supported (may be the same value as #define EOPNOTSUPP).
#define ENOTTY
// Inappropriate I/O control operation.
#define ENXIO
// No such device or address.
#define EOPNOTSUPP
// Operation not supported on socket (may be the same value as #define ENOTSUP).
#define EOVERFLOW
// Value too large to be stored in data type.
#define EOWNERDEAD
// Previous owner died.
#define EPERM
// Operation not permitted.
#define EPIPE
// Broken pipe.
#define EPROTO
// Protocol error.
#define EPROTONOSUPPORT
// Protocol not supported.
#define EPROTOTYPE
// Protocol wrong type for socket.
#define ERANGE
// Result too large.
#define EROFS
// Read-only file system.
#define ESOCKTNOSUPPORT
// Socket type not supported.
#define ESPIPE
// Invalid seek.
#define ESRCH
// No such process.
#define ESTALE
// Reserved.
#define ETIMEDOUT
// Connection timed out.
#define ETXTBSY
// Text file busy.
#define EWOULDBLOCK
// Operation would block (may be the same value as #define EAGAIN).
#define EXDEV
// Improper hard link.