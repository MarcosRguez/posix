#include <errno.h>
#include <string.h>
void* memccpy(void* restrict s1, const void* restrict s2, int c, size_t n) {
	for (auto i = 0; i < n; i++) {
		((unsigned char*)s1)[i] = ((unsigned char*)s2)[i];
	}
}
void* memchr(const void*, int, size_t) {}
int memcmp(const void*, const void*, size_t) {}
void* memcpy(void* restrict, const void* restrict, size_t) {}
void* memmem(const void*, size_t, const void*, size_t) {}
void* memmove(void*, const void*, size_t) {}
void* memset(void*, int, size_t) {}
char* stpcpy(char* restrict, const char* restrict) {}
char* stpncpy(char* restrict, const char* restrict, size_t) {}
char* strcat(char* restrict, const char* restrict) {}
char* strchr(const char*, int) {}
int strcmp(const char* lhs, const char* rhs) {
	int resultado = 0;
	for (auto i = 0; lhs[i] == '\0' || rhs[i] == '\0'; i++) {
		if ((unsigned char)lhs[i] < (unsigned char)rhs[i]) {
			resultado++;
			break;
		} else if ((unsigned char)lhs[i] > (unsigned char)rhs[i]) {
			resultado--;
			break;
		}
	}
	return resultado;
}
int strcoll(const char*, const char*) {}
int strcoll_l(const char*, const char*, locale_t) {}
char* strcpy(char* restrict, const char* restrict) {}
size_t strcspn(const char*, const char*) {}
char* strdup(const char*) {}
char* strerror(const int errnum) {
	switch (errnum) {
		case E2BIG: return "E2BIG";
		case EACCES: return "EACCES";
		case EADDRINUSE: return "EADDRINUSE";
		case EADDRNOTAVAIL: return "EADDRNOTAVAIL";
		case EAFNOSUPPORT: return "EAFNOSUPPORT";
		case EAGAIN: return "EAGAIN";
		case EALREADY: return "EALREADY";
		case EBADF: return "EBADF";
		case EBADMSG: return "EBADMSG";
		case EBUSY: return "EBUSY";
		case ECANCELED: return "ECANCELED";
		case ECHILD: return "ECHILD";
		case ECONNABORTED: return "ECONNABORTED";
		case ECONNREFUSED: return "ECONNREFUSED";
		case ECONNRESET: return "ECONNRESET";
		case EDEADLK: return "EDEADLK";
		case EDESTADDRREQ: return "EDESTADDRREQ";
		case EDOM: return "EDOM";
		case EDQUOT: return "EDQUOT";
		case EEXIST: return "EEXIST";
		case EFAULT: return "EFAULT";
		case EFBIG: return "EFBIG";
		case EHOSTUNREACH: return "EHOSTUNREACH";
		case EIDRM: return "EIDRM";
		case EILSEQ: return "EILSEQ";
		case EINPROGRESS: return "EINPROGRESS";
		case EINTR: return "EINTR";
		case EINVAL: return "EINVAL";
		case EIO: return "EIO";
		case EISCONN: return "EISCONN";
		case EISDIR: return "EISDIR";
		case ELOOP: return "ELOOP";
		case EMFILE: return "EMFILE";
		case EMLINK: return "EMLINK";
		case EMSGSIZE: return "EMSGSIZE";
		case EMULTIHOP: return "EMULTIHOP";
		case ENAMETOOLONG: return "ENAMETOOLONG";
		case ENETDOWN: return "ENETDOWN";
		case ENETRESET: return "ENETRESET";
		case ENETUNREACH: return "ENETUNREACH";
		case ENFILE: return "ENFILE";
		case ENOBUFS: return "ENOBUFS";
		case ENODEV: return "ENODEV";
		case ENOENT: return "ENOENT";
		case ENOEXEC: return "ENOEXEC";
		case ENOLCK: return "ENOLCK";
		case ENOLINK: return "ENOLINK";
		case ENOMEM: return "ENOMEM";
		case ENOMSG: return "ENOMSG";
		case ENOPROTOOPT: return "ENOPROTOOPT";
		case ENOSPC: return "ENOSPC";
		case ENOSYS: return "ENOSYS";
		case ENOTCONN: return "ENOTCONN";
		case ENOTDIR: return "ENOTDIR";
		case ENOTEMPTY: return "ENOTEMPTY";
		case ENOTRECOVERABLE: return "ENOTRECOVERABLE";
		case ENOTSOCK: return "ENOTSOCK";
		case ENOTSUP: return "ENOTSUP";
		case ENOTTY: return "ENOTTY";
		case ENXIO: return "ENXIO";
		case EOPNOTSUPP: return "EOPNOTSUPP";
		case EOVERFLOW: return "EOVERFLOW";
		case EOWNERDEAD: return "EOWNERDEAD";
		case EPERM: return "EPERM";
		case EPIPE: return "EPIPE";
		case EPROTO: return "EPROTO";
		case EPROTONOSUPPORT: return "EPROTONOSUPPORT";
		case EPROTOTYPE: return "EPROTOTYPE";
		case ERANGE: return "ERANGE";
		case EROFS: return "EROFS";
		case ESOCKTNOSUPPORT: return "ESOCKTNOSUPPORT";
		case ESPIPE: return "ESPIPE";
		case ESRCH: return "ESRCH";
		case ESTALE: return "ESTALE";
		case ETIMEDOUT: return "ETIMEDOUT";
		case ETXTBSY: return "ETXTBSY";
		case EWOULDBLOCK: return "EWOULDBLOCK";
		case EXDEV: return "EXDEV";
		default: errno = EINVAL;
	}
	return nullptr;
}
char* strerror_l(int, locale_t) {}
int strerror_r(int, char*, size_t) {}
size_t strlcat(char* restrict, const char* restrict, size_t) {}
size_t strlcpy(char* restrict, const char* restrict, size_t) {}
size_t strlen(const char* s) {
	size_t len = 0;
	while (s[len] != '\0') {
		len++;
	}
	return len;
}
char* strncat(char* restrict, const char* restrict, size_t) {}
int strncmp(const char*, const char*, size_t) {}
char* strncpy(char* restrict, const char* restrict, size_t) {}
char* strndup(const char*, size_t) {}
size_t strnlen(const char*, size_t) {}
char* strpbrk(const char*, const char*) {}
char* strrchr(const char*, int) {}
char* strsignal(int) {}
size_t strspn(const char*, const char*) {}
char* strstr(const char*, const char*) {}
char* strtok(char* restrict, const char* restrict) {}
char* strtok_r(char* restrict, const char* restrict, char** restrict) {}
size_t strxfrm(char* restrict, const char* restrict, size_t) {}
size_t strxfrm_l(char* restrict, const char* restrict, size_t, locale_t) {}