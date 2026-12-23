/**
 * @file wait.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_wait.h.html
 * 
 */
#pragma once
#include <signal.h>
#include <sys/types.h>
// The <sys/wait.h> header shall define the following symbolic constants for use with waitpid():
#define WCONTINUED
// [XSI] [Option Start] Report status of continued child process. [Option End]
#define WNOHANG
// Do not hang if no status is available; return immediately.
#define WUNTRACED
// Report status of stopped child process.
// The <sys/wait.h> header shall define the following macros for analysis of process status values:
#define WCOREDUMP
// True if WIFSIGNALED is true and creation of a core image was attempted.
// Note:
//     The use of the word "attempted" here means that the process terminated abnormally with additional actions (see SIG_DFL in XSH 2.4.3 Signal Actions). A core image might or might not have been produced. Some implementations do not set this bit if a core image was not produced, but this is not a requirement.
#define WEXITSTATUS
// Return exit status.
#define WIFCONTINUED
// [XSI] [Option Start] True if child has been continued. [Option End]
#define WIFEXITED
// True if child exited normally.
#define WIFSIGNALED
// True if child exited due to uncaught signal.
#define WIFSTOPPED
// True if child stopped due to uncaught signal.
#define WSTOPSIG
// Return signal number that caused process to stop.
#define WTERMSIG
// Return signal number that caused process to terminate.
// The <sys/wait.h> header shall define the following symbolic constants as possible values for the options argument to waitid():
#define WEXITED
// Wait for processes that have terminated.
#define WNOWAIT
// Keep the process whose status is returned in infop in a waitable state.
#define WSTOPPED
// Status is returned for any child that has stopped upon receipt of a signal.
// The [XSI] [Option Start]  WCONTINUED [Option End] and WNOHANG constants, described above for waitpid(), can also be used with waitid().
// The type idtype_t shall be defined as an enumeration type whose possible values shall include at least the following: P_ALL P_PGID P_PID
typedef enum {
	P_ALL,
	P_PGID,
	P_PID
} idtype_t;
// The <sys/wait.h> header shall define the id_t and pid_t types as described in <sys/types.h>.
// The <sys/wait.h> header shall define the siginfo_t type and the sigval union as described in <signal.h>.
// Inclusion of the <sys/wait.h> header may also make visible all symbols from <signal.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
pid_t wait(int*);
int waitid(idtype_t _1, id_t _2, siginfo_t* _3, int _4);
pid_t waitpid(pid_t, int*, int);
