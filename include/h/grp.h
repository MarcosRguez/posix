/**
 * @file grp.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/grp.h.html
 * 
 */
#pragma once
#include <sys/types.h>
// The <grp.h> header shall declare the group structure, which shall include the following members:
typedef struct {
	char* gr_name; // The name of the group.
	gid_t gr_gid;	 // Numerical group ID.
	char** gr_mem; // Pointer to a null-terminated array of character pointers to member names.
} group;
// The <grp.h> header shall define the gid_t and size_t types as described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [XSI][Option Start]
void endgrent(void);
group* getgrent(void);
// [Option End]
group* getgrgid(gid_t);
int getgrgid_r(gid_t, group*, char*, size_t, group**);
group* getgrnam(const char*);
int getgrnam_r(const char*, group*, char*, size_t, group**);
// [XSI][Option Start]
void setgrent(void);