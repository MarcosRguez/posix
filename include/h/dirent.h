/**
 * @file dirent.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/dirent.h.html
 * 
 */
#pragma once
// The internal format of directories is unspecified.
// The <dirent.h> header shall define the following type:
typedef void DIR;
//     A type representing a directory stream. The DIR type may be an incomplete type.
// It shall also define the structure dirent which shall include the following members:
typedef struct {
	ino_t d_ino;	 // File serial number.
	char d_name[]; // Filename string of entry.
} dirent;
// and the structure posix_dent which shall include the following members:
typedef struct {
	ino_t d_ino;					// File serial number.
	reclen_t d_reclen;		// Length of this entry, including trailing padding if necessary. See posix_getdents().
	unsigned char d_type; // File type or unknown-file-type indication.
	char d_name[];				// Filename string of this entry.
} posix_dent;
// The array d_name in each of these structures is of unspecified size, but shall contain a filename of at most {NAME_MAX} bytes followed by a terminating null byte.
// The <dirent.h> header shall define the ino_t, reclen_t, size_t, and ssize_t types as described in <sys/types.h>.
// The <dirent.h> header shall define the following symbolic constants for the file types and unknown-file-type indicator returned in the d_type member of the posix_dent structure. The values shall be distinct and shall be suitable for use in #if preprocessing directives:
// DT_BLK
//     Block special.
// DT_CHR
//     Character special.
// DT_DIR
//     Directory.
// DT_FIFO
//     FIFO special.
// DT_LNK
//     Symbolic link.
// DT_REG
//     Regular.
// DT_SOCK
//     Socket.
// DT_UNKNOWN
//     Unknown file type.
// The implementation may implement message queues, semaphores, shared memory objects [TYM] [Option Start]  or typed memory objects [Option End]  as distinct file types. The following macros shall be provided to represent these types. The values shall be distinct from each other and from the above symbolic constants beginning with DT_, except when a distinct file type is not implemented, in which case the corresponding constant shall have a value that is never returned in d_type by posix_getdents(). The values shall be suitable for use in #if preprocessing directives:
// DT_MQ
//     Message queue.
// DT_SEM
//     Semaphore.
// DT_SHM
//     Shared memory object.
// DT_TMO
//     [TYM] [Option Start] Typed memory object. [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
int alphasort(const  dirent**, const  dirent**);
int closedir(DIR*);
int dirfd(DIR*);
DIR* fdopendir(int);
DIR* opendir(const char*);
ssize_t posix_getdents(int, void*, size_t, int);
 dirent* readdir(DIR*);
// [OB][Option Start]
int readdir_r(DIR* restrict,  dirent* restrict,  dirent** restrict);
// [Option End]
void rewinddir(DIR*);
int scandir(const char*,  dirent***,
	int (*)(const  dirent*),
	int (*)(const  dirent**,
		const  dirent**));
// [XSI][Option Start]
void seekdir(DIR*, long);
long telldir(DIR*);