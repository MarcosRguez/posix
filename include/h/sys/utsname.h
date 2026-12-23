/**
 * @file utsname.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_utsname.h.html
 * 
 */
#pragma once
// The <sys/utsname.h> header shall define the structure utsname which shall include at least the following members:
typedef struct {
	// char sysname[];	 // Name of this implementation of the operating system.
	// char nodename[]; // Name of this node within the communications network to which this node is attached, if any.
	// char release[];	 // Current release level of this implementation.
	// char version[];	 // Current version level of this release.
	// char machine[];	 // Name of the hardware type on which the system is running.
	char* sysname;	// Name of this implementation of the operating system.
	char* nodename; // Name of this node within the communications network to which this node is attached, if any.
	char* release;	// Current release level of this implementation.
	char* version;	// Current version level of this release.
	char* machine;	// Name of the hardware type on which the system is running.
} utsname;
// The character arrays are of unspecified size, but the data stored in them shall be terminated by a null byte.
// The following shall be declared as a function and may also be defined as a macro:
int uname(utsname*);
