/**
 * @file stat.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/stat.h.html
 * 
 */
#pragma once
#include <sys/types.h>
#include <time.h>
// The <sys/stat.h> header shall define the structure of the data returned by the fstat(), lstat(), and stat() functions.
// The <sys/stat.h> header shall define the stat structure, which shall include at least the following members:
struct stat {
	dev_t st_dev;			//   Device ID of device containing file.
	ino_t st_ino;			// File serial number.
	mode_t st_mode;		// Mode of file (see below).
	nlink_t st_nlink; // Number of hard links to the file.
	uid_t st_uid;			// User ID of file.
	gid_t st_gid;			// Group ID of file.
	// [XSI][Option Start]
	dev_t st_rdev; //         Device ID (if file is character or block special).
	// [Option End]
	off_t st_size;		//         For regular files, the file size in bytes.
										//                         For symbolic links, the length in bytes of the
										//                         pathname contained in the symbolic link.
										// [SHM][Option Start]
										//                         For a shared memory object, the length in bytes.
										// [Option End]
										// [TYM][Option Start]
										//                         For a typed memory object, the length in bytes.
										// [Option End]
										//                         For other file types, the use of this field is
										//                         unspecified.
	timespec st_atim; // Last data access timestamp.
	timespec st_mtim; // Last data modification timestamp.
	timespec st_ctim; // Last file status change timestamp.
	// [XSI][Option Start]
	blksize_t st_blksize; //    A file system-specific preferred I/O block size
	//                         for this object. In some file system types, this
	//                         may vary from file to file.
	blkcnt_t st_blocks; //    Number of blocks allocated for this object.
											// [Option End]
};
// A file identity is uniquely determined by the combination of st_dev and st_ino. At any given time in a system, distinct files shall have distinct file identities; hard links to the same file shall have the same file identity. Over time, these file identities can be reused for different files. For example, the st_ino value can be reused after the last link to a file is unlinked and the space occupied by the file has been freed, and the st_dev value associated with a file system can be reused if that file system is detached ("unmounted") and another is attached ("mounted").
// The st_nlink value shall be the number of hard links to the file within the file system in which the file resides.
// Note:
//     The number of links to the file that can be found by traversing the file hierarchy can differ from st_nlink. For example, it can be less than st_nlink if a link to the file cannot be reached because it is below a directory that has been overlaid with a mount point for a different file system, and it can be greater than st_nlink on implementations that allow a file system (or part of one) to be duplicated at additional mount points.
// The <sys/stat.h> header shall define the [XSI] [Option Start] blkcnt_t, blksize_t, [Option End] dev_t, ino_t, mode_t, nlink_t, uid_t, gid_t, off_t, and time_t types as described in <sys/types.h>.
// The <sys/stat.h> header shall define the timespec structure as described in <time.h>. Times shall be given in seconds since the Epoch.
// Which structure members have meaningful values depends on the type of file. For further information, see the descriptions of fstat(), lstat(), and stat() in the System Interfaces volume of POSIX.1-2024.
// For compatibility with earlier versions of this standard, the st_atime macro shall be defined with the value st_atim.tv_sec. Similarly, st_ctime and st_mtime shall be defined as macros with the values st_ctim.tv_sec and st_mtim.tv_sec, respectively.
// The <sys/stat.h> header shall define the following symbolic constants for the file types encoded in type mode_t. The values shall be suitable for use in #if preprocessing directives:
#define S_IFMT
//     [XSI] [Option Start] Type of file.
#define S_IFBLK
//         Block special.
#define S_IFCHR
//         Character special.
#define S_IFIFO
//         FIFO special.
#define S_IFREG
//         Regular.
#define S_IFDIR
//         Directory.
#define S_IFLNK
//         Symbolic link.
#define S_IFSOCK
//         Socket.
//     [Option End]
// The <sys/stat.h> header shall define the following symbolic constants for the file mode bits encoded in type mode_t, with the indicated numeric values. These macros shall expand to an expression which has a type that allows them to be used, either singly or OR'ed together, as the third argument to open() without the need for a mode_t cast. The values shall be suitable for use in #if preprocessing directives.
// Name
// Numeric Value
// Description
#define S_IRWXU
// 0700
// Read, write, execute/search by owner.
#define S_IRUSR
// 0400
// Read permission, owner.
#define S_IWUSR
// 0200
// Write permission, owner.
#define S_IXUSR
// 0100
// Execute/search permission, owner.
#define S_IRWXG
// 070
// Read, write, execute/search by group.
#define S_IRGRP
// 040
// Read permission, group.
#define S_IWGRP
// 020
// Write permission, group.
#define S_IXGRP
// 010
// Execute/search permission, group.
#define S_IRWXO
// 07
// Read, write, execute/search by others.
#define S_IROTH
// 04
// Read permission, others.
#define S_IWOTH
// 02
// Write permission, others.
#define S_IXOTH
// 01
// Execute/search permission, others.
#define S_ISUID
// 04000
// Set-user-ID on execution.
#define S_ISGID
// 02000
// Set-group-ID on execution.
// [XSI] [Option Start]
#define S_ISVTX
// 01000
// On directories, restricted deletion flag.   [Option End]
// The following macros shall be provided to test whether a file is of the specified type. The value m supplied to the macros is the value of st_mode from a stat structure. The macro shall evaluate to a non-zero value if the test is true; 0 if the test is false.
#define S_ISBLK(m)
//     Test for a block special file.
#define S_ISCHR(m)
//     Test for a character special file.
#define S_ISDIR(m)
//     Test for a directory.
#define S_ISFIFO(m)
//     Test for a pipe or FIFO special file.
#define S_ISREG(m)
//     Test for a regular file.
#define S_ISLNK(m)
//     Test for a symbolic link.
#define S_ISSOCK(m)
//     Test for a socket.
// The implementation may implement message queues, semaphores, or shared memory objects as distinct file types, in which case these file types need not be encoded in type mode_t. The following macros shall be provided to test whether a file is of the specified type. The value of the buf argument supplied to the macros is a pointer to a stat structure. The macro shall evaluate to a non-zero value if the specified object is implemented as a distinct file type and the specified file type is contained in the stat structure referenced by buf. Otherwise, the macro shall evaluate to zero.
#define S_TYPEISMQ(buf)
//     Test for a message queue.
#define S_TYPEISSEM(buf)
//     Test for a semaphore.
#define S_TYPEISSHM(buf)
//     Test for a shared memory object.
// [TYM] [Option Start] The implementation may implement typed memory objects as a distinct file type, in which case this file type need not be encoded in type mode_t. The following macro shall test whether a file is of the specified type. The value of the buf argument supplied to the macros is a pointer to a stat structure. The macro shall evaluate to a non-zero value if the specified object is implemented as a distinct file type and the specified file type is contained in the stat structure referenced by buf. Otherwise, the macro shall evaluate to zero.
#define S_TYPEISTMO(buf)
//     Test macro for a typed memory object.
// [Option End]
// The <sys/stat.h> header shall define the following symbolic constants as distinct integer values outside of the range [0,999999999], for use with the futimens() and utimensat() functions: UTIME_NOW UTIME_OMIT
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
int chmod(const char*, mode_t);
int fchmod(int, mode_t);
int fchmodat(int, const char*, mode_t, int);
int fstat(int, struct stat*);
int fstatat(int, const char* restrict, struct stat* restrict, int);
int futimens(int, const timespec[2]);
int lstat(const char* restrict, struct stat* restrict);
int mkdir(const char*, mode_t);
int mkdirat(int, const char*, mode_t);
int mkfifo(const char*, mode_t);
int mkfifoat(int, const char*, mode_t);
// [XSI][Option Start]
int mknod(const char*, mode_t, dev_t);
int mknodat(int, const char*, mode_t, dev_t);
// [Option End]
int stat(const char* restrict, struct stat* restrict);
mode_t umask(mode_t);
int utimensat(int, const char*, const timespec[2], int);
// Inclusion of the <sys/stat.h> header may make visible all symbols from the <time.h> header.