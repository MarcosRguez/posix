/**
 * @file pwd.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/pwd.h.html
 *
 */
#pragma once
#include <sys/types.h>
// The <pwd.h> header shall define the struct passwd, structure, which shall include at least the following members:
typedef struct {
	char* pw_name;	// User's login name.
	uid_t pw_uid;		// Numerical user ID.
	gid_t pw_gid;		// Numerical group ID.
	char* pw_dir;		// Initial working directory.
	char* pw_shell; // Program to use as shell.
} passwd;
// The <pwd.h> header shall define the gid_t, uid_t, and size_t types as described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [XSI][Option Start]
void endpwent(void);
passwd* getpwent(void);
// [Option End]
passwd* getpwnam(const char*);
int getpwnam_r(const char*, passwd*, char*, size_t, passwd**);
passwd* getpwuid(uid_t);
int getpwuid_r(uid_t, passwd*, char*, size_t, passwd**);
// [XSI][Option Start]
void setpwent(void);