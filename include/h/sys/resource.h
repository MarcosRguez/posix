/**
 * @file resource.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_resource.h.html
 * 
 */
#pragma once
#include <sys/time.h>
#include <sys/types.h>
// [XSI] [Option Start] The <sys/resource.h> header shall define the following symbolic constants as possible values of the which argument of getpriority() and setpriority():
#define PRIO_PROCESS
// Identifies the who argument as a process ID.
#define PRIO_PGRP
// Identifies the who argument as a process group ID.
#define PRIO_USER
// Identifies the who argument as a user ID.
// [Option End]
// The <sys/resource.h> header shall define the following type through typedef:
typedef int rlim_t;
// Unsigned integer type used for limit values.
// The <sys/resource.h> header shall define the following symbolic constants, which shall have values suitable for use in #if preprocessing directives:
#define RLIM_INFINITY
// A value of rlim_t indicating no limit.
#define RLIM_SAVED_MAX
// A value of type rlim_t indicating an unrepresentable saved hard limit.
#define RLIM_SAVED_CUR
// A value of type rlim_t indicating an unrepresentable saved soft limit.
// On implementations where all resource limits are representable in an object of type rlim_t, RLIM_SAVED_MAX and RLIM_SAVED_CUR need not be distinct from RLIM_INFINITY.
// [XSI] [Option Start] The <sys/resource.h> header shall define the following symbolic constants as possible values of the who parameter of getrusage():
#define RUSAGE_SELF
// Returns information about the current process.
#define RUSAGE_CHILDREN
// Returns information about children of the current process.
// [Option End]
// The <sys/resource.h> header shall define the rlimit structure, which shall include at least the following members:
typedef struct {
	rlim_t rlim_cur; //  The current (soft) limit.
	rlim_t rlim_max; // The hard limit.
} rlimit;
// [XSI] [Option Start] The <sys/resource.h> header shall define the rusage structure, which shall include at least the following members:
typedef struct {
	timeval ru_utime; // User time used.
	timeval ru_stime; // System time used.
} rusage;
// The <sys/resource.h> header shall define the timeval structure as described in <sys/time.h>. [Option End]
// The <sys/resource.h> header shall define the following symbolic constants as possible values for the resource argument of getrlimit() and setrlimit():
#define RLIMIT_CORE
// Limit on size of core image.
#define RLIMIT_CPU
// [XSI] [Option Start] Limit on CPU time per process. [Option End]
#define RLIMIT_DATA
// Limit on data segment size.
#define RLIMIT_FSIZE
// Limit on file size.
#define RLIMIT_NOFILE
// Limit on number of open files.
#define RLIMIT_STACK
// Limit on stack size.
#define RLIMIT_AS
// Limit on address space size.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [XSI][Option Start]
int getpriority(int, id_t);
// [Option End]
int getrlimit(int, rlimit*);
// [XSI][Option Start]
int getrusage(int, rusage*);
int setpriority(int, id_t, int);
// [Option End]
int setrlimit(int, const rlimit*);
// [XSI] [Option Start] The <sys/resource.h> header shall define the id_t type through typedef, as described in <sys/types.h>. [Option End]
// Inclusion of the <sys/resource.h> header may also make visible all symbols from <sys/time.h>.