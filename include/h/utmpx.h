/**
 * @file utmpx.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/utmpx.h.html
 * 
 */
#pragma once
#include <sys/time.h>
#include <sys/types.h>
// The <utmpx.h> header shall define the utmpx structure that shall include at least the following members:
typedef struct {
	char* ut_user; // User login name.
	char* ut_id;		// Unspecified initialization process identifier.
	char* ut_line; // Device name.
	pid_t ut_pid;		// Process ID.
	short ut_type;	// Type of entry.
	timeval ut_tv;	// Time entry was made.
} utmpx;
// The <utmpx.h> header shall define the pid_t type through typedef, as described in <sys/types.h>.
// The <utmpx.h> header shall define the timeval structure as described in <sys/time.h>.
// Inclusion of the <utmpx.h> header may also make visible all symbols from <sys/time.h>.
// The <utmpx.h> header shall define the following symbolic constants as possible values for the ut_type member of the utmpx structure:
// EMPTY
//     No valid user accounting information.
// BOOT_TIME
//     Identifies time of system boot.
// OLD_TIME
//     Identifies time when system clock changed.
// NEW_TIME
//     Identifies time after system clock changed.
// USER_PROCESS
//     Identifies a process.
// INIT_PROCESS
//     Identifies a process spawned by the init process.
// LOGIN_PROCESS
//     Identifies the session leader of a logged-in user.
// DEAD_PROCESS
//     Identifies a session leader who has exited.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
void endutxent(void);
utmpx* getutxent(void);
utmpx* getutxid(const utmpx*);
utmpx* getutxline(const utmpx*);
utmpx* pututxline(const utmpx*);
void setutxent(void);
