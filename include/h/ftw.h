/**
 * @file ftw.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/ftw.h.html
 * 
 */
#pragma once
#include <sys/stat.h>
// The <ftw.h> header shall define the FTW structure, which shall include at least the following members:
typedef struct {
	int base;
	int level;
} FTW;
// The <ftw.h> header shall define the following symbolic constants for use as values of the third argument to the application-supplied function that is passed as the second argument to nftw():
// FTW_F
//     Non-directory file.
// FTW_D
//     Directory.
// FTW_DNR
//     Directory without read permission.
// FTW_DP
//     Directory with subdirectories visited.
// FTW_NS
//     Unknown type; stat() failed.
// FTW_SL
//     Symbolic link.
// FTW_SLN
//     Symbolic link that names a nonexistent file.
// The <ftw.h> header shall define the following symbolic constants for use as values of the fourth argument to nftw():
// FTW_PHYS
//     Physical walk, does not follow symbolic links. Otherwise, nftw() follows links but does not walk down any path that crosses itself.
// FTW_MOUNT
//     The walk only reports files that have the same device ID as the starting directory and does not descend below directories that have a different device ID than the starting directory.
// FTW_XDEV
//     The walk does not descend below directories that have a different device ID than the starting directory.
// FTW_DEPTH
//     All subdirectories are visited before the directory itself.
// FTW_CHDIR
//     The walk changes to each directory before reading it.
// The following shall be declared as a function and may also be defined as a macro. A function prototype shall be provided.
int nftw(const char*, int (*)(const char*, const struct stat*, int, FTW*), int, int);
// The <ftw.h> header shall define the stat structure and the symbolic names for st_mode and the file type test macros as described in <sys/stat.h>.
// Inclusion of the <ftw.h> header may also make visible all symbols from <sys/stat.h>.