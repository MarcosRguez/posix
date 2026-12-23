/**
 * @file signal.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/signal.h.html
 * 
 */
#pragma once
#include <sys/types.h>
#include <time.h>
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <signal.h> header shall define the following macros, which shall expand to constant expressions with distinct values that have a type compatible with the second argument to, and the return value of, the signal() function, and whose values shall compare unequal to the address of any declarable function.
// SIG_DFL
//     Request for default signal handling.
// SIG_ERR
//     Return value from signal() in case of error.
// SIG_IGN
//     Request that signal be ignored.
// [CX] [Option Start] The <signal.h> header shall define the pthread_t, size_t, and uid_t types as described in <sys/types.h>.
// The <signal.h> header shall define the timespec structure as described in <time.h>. [Option End]
// The <signal.h> header shall define the following data types:
// sig_atomic_t
//     Possibly volatile-qualified integer type of an object that can be accessed as an atomic entity, even in the presence of asynchronous interrupts.
typedef int sigset_t;
//     [CX] [Option Start] Integer or structure type of an object used to represent sets of signals. [Option End]
// pid_t
//     [CX] [Option Start] As described in <sys/types.h>. [Option End]
// [CX] [Option Start] The <signal.h> header shall define the pthread_attr_t type as described in <sys/types.h>.
typedef union {
	int sival_int;	 // Integer signal value.
	void* sival_ptr; // Pointer signal value.
} sigval;
// The <signal.h> header shall define the sigevent structure, which shall include at least the following members:
// typedef struct {
// 	int sigev_notify;												 // Notification type.
// 	int sigev_signo;												 // Signal number.
// 	sigval sigev_value;											 // Signal value.
// 	void (*sigev_notify_function)(sigval);	 // Notification function.
// 	pthread_attr_t* sigev_notify_attributes; // Notification attributes.
// } sigevent;
struct sigevent {
	int sigev_notify;												 // Notification type.
	int sigev_signo;												 // Signal number.
	sigval sigev_value;											 // Signal value.
	void (*sigev_notify_function)(sigval);	 // Notification function.
	pthread_attr_t* sigev_notify_attributes; // Notification attributes.
};
// The <signal.h> header shall define the following symbolic constants for the values of sigev_notify:
// SIGEV_NONE
//     No asynchronous notification is delivered when the event of interest occurs.
// SIGEV_SIGNAL
//     A queued signal, with an application-defined value, is generated when the event of interest occurs.
// SIGEV_THREAD
//     A notification function is called to perform notification.
// The sigval union shall be defined as:
// typedef union {
// 	int sival_int;	 // Integer signal value.
// 	void* sival_ptr; // Pointer signal value.
// } sigval;
// The <signal.h> header shall declare the SIGRTMIN and SIGRTMAX macros, which shall expand to positive integer expressions with type int, but which need not be constant expressions. These macros specify a range of signal numbers that are reserved for application use and for which the realtime signal behavior specified in this volume of POSIX.1-2024 is supported. The signal numbers in this range do not overlap any of the signals specified in the following table.
// The range SIGRTMIN through SIGRTMAX inclusive shall include at least {RTSIG_MAX} signal numbers. The value of SIGRTMAX shall be less than the value returned by sysconf(_SC_NSIG).
// It is implementation-defined whether realtime signal behavior is supported for other signals.
// The <signal.h> header shall define the following symbolic constant. The value shall be suitable for use in #if preprocessing directives:
// SIG2STR_MAX
//     Maximum size of a signal name returned by sig2str(), including the terminating null byte.
// [Option End]
// The <signal.h> header shall define the following macros that are used to refer to the signals that occur in the system. Signals defined here begin with the letters SIG followed by an uppercase letter. The macros shall expand to positive integer constant expressions with type int and distinct values [CX] [Option Start]  less than the value of {NSIG_MAX} defined in <limits.h>. [Option End] The value 0 is reserved for use as the null signal (see kill()). Additional implementation-defined signals may occur in the system.
// The ISO C standard only requires the signal names SIGABRT, SIGFPE, SIGILL, SIGINT, SIGSEGV, and SIGTERM to be defined. An implementation need not generate any of these six signals, except as a result of explicit use of interfaces that generate signals, such as raise(), [CX] [Option Start] kill(), the General Terminal Interface (see 11.1.9 Special Characters), and the kill utility, unless otherwise stated (see, for example, XSH 2.8.3.3 Memory Protection). [Option End]
// The following signals shall be supported on all implementations (default actions are explained below the table):
// Signal
// Default Action
// Description
// SIGABRT
// A
// Process abort signal.
// SIGALRM
// T
// Alarm clock.
// SIGBUS
// A
// Access to an undefined portion of a memory object.
// SIGCHLD
// I
// Child process terminated, stopped,
// [XSI] [Option Start]
// or continued. [Option End]
// SIGCONT
// C
// Continue executing, if stopped.
// SIGFPE
// A
// Erroneous arithmetic operation.
// SIGHUP
// T
// Hangup.
// SIGILL
// A
// Illegal instruction.
// SIGINT
// T
// Terminal interrupt signal.
// SIGKILL
// T
// Kill (cannot be caught or ignored).
// SIGPIPE
// T
// Write on a pipe with no one to read it.
// SIGQUIT
// A
// Terminal quit signal.
// SIGSEGV
// A
// Invalid memory reference.
// SIGSTOP
// S
// Stop executing (cannot be caught or ignored).
// SIGTERM
// T
// Termination signal.
// SIGTSTP
// S
// Terminal stop signal.
// SIGTTIN
// S
// Background process attempting read.
// SIGTTOU
// S
// Background process attempting write.
// SIGUSR1
// T
// User-defined signal 1.
// SIGUSR2
// T
// User-defined signal 2.
// SIGWINCH
// I
// Terminal window size changed.
// [XSI] [Option Start] SIGSYS
// A
// Bad system call.
// SIGTRAP
// A
// Trace/breakpoint trap. [Option End]
// SIGURG
// I
// High bandwidth data is available at a socket.
// [XSI] [Option Start] SIGVTALRM
// T
// Virtual timer expired.
// SIGXCPU
// A
// CPU time limit exceeded.
// SIGXFSZ
// A
// File size limit exceeded. [Option End]
// The default actions are as follows:
// T
//     Abnormal termination of the process.
// A
//     Abnormal termination of the process with additional actions.
// I
//     Ignore the signal.
// S
//     Stop the process.
// C
//     Continue the process, if it is stopped; otherwise, ignore the signal.
// The effects on the process in each case are described in XSH 2.4.3 Signal Actions.
// [CX] [Option Start] The <signal.h> header shall declare the sigaction structure, which shall include at least the following members:
typedef struct {
	int si_signo; // Signal number.
	int si_code;	// Signal code.
	// [Option End]
	// [XSI][Option Start]
	int si_errno; // If non-zero, an errno value associated with this signal, as described in <errno.h>.
	// [Option End]
	// [CX][Option Start]
	pid_t si_pid;		 // Sending process ID.
	uid_t si_uid;		 // Real user ID of sending process.
	void* si_addr;	 // Address that caused fault.
	int si_status;	 // Exit value or signal.
	sigval si_value; // Signal value.
} siginfo_t;
struct sigaction {
	void (*sa_handler)(int);											// Pointer to a signal-catching function or one of the SIG_IGN or SIG_DFL.
	sigset_t sa_mask;															// Set of signals to be blocked during execution of the signal handling function.
	int sa_flags;																	// Special flags.
	void (*sa_sigaction)(int, siginfo_t*, void*); // Pointer to a signal-catching function.
};
// [Option End]
// [CX] [Option Start] The storage occupied by sa_handler and sa_sigaction may overlap, and a conforming application shall not use both simultaneously. [Option End]
// The <signal.h> header shall define the following macros which shall expand to integer constant expressions that need not be usable in #if preprocessing directives:
// SIG_BLOCK
//     [CX] [Option Start] The resulting set is the union of the current set and the signal set pointed to by the argument set. [Option End]
// SIG_UNBLOCK
//     [CX] [Option Start] The resulting set is the intersection of the current set and the complement of the signal set pointed to by the argument set. [Option End]
// SIG_SETMASK
//     [CX] [Option Start] The resulting set is the signal set pointed to by the argument set. [Option End]
// The <signal.h> header shall also define the following symbolic constants:
// SA_NOCLDSTOP
//     [CX] [Option Start] Do not generate SIGCHLD when children stop [Option End]
//     [XSI] [Option Start]  or stopped children continue. [Option End]
// SA_ONSTACK
//     [XSI] [Option Start] Causes signal delivery to occur on an alternate stack. [Option End]
// SA_RESETHAND
//     [CX] [Option Start] Causes signal dispositions to be set to SIG_DFL on entry to signal handlers. [Option End]
// SA_RESTART
//     [CX] [Option Start] Causes certain functions to become restartable. [Option End]
// SA_SIGINFO
//     [CX] [Option Start] Causes extra information to be passed to signal handlers at the time of receipt of a signal. [Option End]
// SA_NOCLDWAIT
//     [XSI] [Option Start] Causes implementations not to create zombie processes or status information on child termination. See sigaction(). [Option End]
// SA_NODEFER
//     [CX] [Option Start] Causes signal not to be automatically blocked on entry to signal handler. [Option End]
// SS_ONSTACK
//     [XSI] [Option Start] Process is executing on an alternate signal stack. [Option End]
// SS_DISABLE
//     [XSI] [Option Start] Alternate signal stack is disabled. [Option End]
// MINSIGSTKSZ
//     [XSI] [Option Start] Minimum stack size for a signal handler. [Option End]
// SIGSTKSZ
//     [XSI] [Option Start] Default size in bytes for the alternate signal stack. [Option End]
// [CX] [Option Start] The <signal.h> header shall define the mcontext_t type through typedef. [Option End]
typedef int mcontext_t;
// [CX] [Option Start] The <signal.h> header shall define the ucontext_t type as a structure that shall include at least the following members:
typedef struct {
	void* ss_sp;		// Stack base or pointer.
	size_t ss_size; // Stack size.
	int ss_flags;		// Flags.
} stack_t;
// typedef struct ucontext_t ucontext_t;
// typedef struct ucontext_t {
// 	ucontext_t* uc_link;		// Pointer to the context that is resumed when this context returns.
// 	sigset_t uc_sigmask;		// The set of signals that are blocked when this context is active.
// 	stack_t uc_stack;				// The stack used by this context.
// 	mcontext_t uc_mcontext; // A machine-specific representation of the saved context.
// } ucontext_t;
struct ucontext_t;
struct ucontext_t {
	struct ucontext_t* uc_link; // Pointer to the context that is resumed when this context returns.
	sigset_t uc_sigmask;				// The set of signals that are blocked when this context is active.
	stack_t uc_stack;						// The stack used by this context.
	mcontext_t uc_mcontext;			// A machine-specific representation of the saved context.
};
// The <signal.h> header shall define the stack_t type as a structure, which shall include at least the following members:
// [Option End]
// [CX] [Option Start] The <signal.h> header shall define the siginfo_t type as a structure, which shall include at least the following members: [Option End]
// [CX][Option Start]
// [Option End]
// [CX] [Option Start] The <signal.h> header shall define the symbolic constants in the Code column of the following table for use as values of si_code that are signal-specific or non-signal-specific reasons why the signal was generated. [Option End]
// Signal
// Code
// Reason
// [CX] [Option Start] SIGILL
// ILL_ILLOPC
// Illegal opcode.
// ILL_ILLOPN
// Illegal operand.
// ILL_ILLADR
// Illegal addressing mode.
// ILL_ILLTRP
// Illegal trap.
// ILL_PRVOPC
// Privileged opcode.
// ILL_PRVREG
// Privileged register.
// ILL_COPROC
// Coprocessor error.
// ILL_BADSTK
// Internal stack error.
// SIGFPE
// FPE_INTDIV
// Integer divide by zero.
// FPE_INTOVF
// Integer overflow.
// FPE_FLTDIV
// Floating-point divide by zero.
// FPE_FLTOVF
// Floating-point overflow.
// FPE_FLTUND
// Floating-point underflow.
// FPE_FLTRES
// Floating-point inexact result.
// FPE_FLTINV
// Invalid floating-point operation.
// FPE_FLTSUB
// Subscript out of range.
// SIGSEGV
// SEGV_MAPERR
// Address not mapped to object.
// SEGV_ACCERR
// Invalid permissions for mapped object.
// SIGBUS
// BUS_ADRALN
// Invalid address alignment.
// BUS_ADRERR
// Nonexistent physical address.
// BUS_OBJERR
// Object-specific hardware error.
// [XSI] [Option Start] SIGTRAP
// TRAP_BRKPT
// Process breakpoint.
// TRAP_TRACE
// Process trace trap.
// [CX] [Option Start] SIGCHLD
// CLD_EXITED
// Child has exited.
// CLD_KILLED
// Child has terminated abnormally with no additional actions.
// CLD_DUMPED
// Child has terminated abnormally and additional actions may have been taken.
// CLD_TRAPPED
// Traced child has trapped.
// CLD_STOPPED
// Child has stopped.
// CLD_CONTINUED
// Stopped child has continued.
// Any
// SI_USER
// Signal sent by kill().
// SI_QUEUE
// Signal sent by sigqueue().
// SI_TIMER
// Signal generated by expiration of a timer set by timer_settime().
// SI_ASYNCIO
// Signal generated by completion of an asynchronous I/O
// request.
// SI_MESGQ
// Signal generated by arrival of a message on an empty message
// queue.
// [CX] [Option Start] Implementations may support additional si_code values not included in this list, may generate values included in this list under circumstances other than those described in this list, and may contain extensions or limitations that prevent some values from being generated. Implementations do not generate a different value from the ones described in this list for circumstances described in this list. [Option End]
// [CX] [Option Start] In addition, the following signal-specific information shall be available:
// Signal
// Member
// Value
// SIGILL
// void * si_addr
// Address of faulting instruction.
// SIGFPE
// SIGSEGV
// void * si_addr
// Address of faulting memory reference.
// SIGBUS
// SIGCHLD
// pid_t si_pid
// Child process ID.
// int si_status
// If si_code is equal to CLD_EXITED, then si_status holds the exit value of the process; otherwise, it is equal to the signal that caused the process to change state. The exit value in si_status shall be equal to the full exit value (that is, the value passed to _exit(), _Exit(), or exit(), or returned from main()); it shall not be limited to the least significant eight bits of the value.
// uid_t si_uid
// Real user ID of the process that sent the signal.
// For some implementations, the value of si_addr may be inaccurate. [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [CX][Option Start]
int kill(pid_t, int);
// [Option End]
// [XSI][Option Start]
int killpg(pid_t, int);
// [Option End]
// [CX][Option Start]
void psiginfo(const siginfo_t*, const char*);
void psignal(int, const char*);
int pthread_kill(pthread_t, int);
int pthread_sigmask(int, const sigset_t* restrict, sigset_t* restrict);
// [Option End]
int raise(int);
// [CX][Option Start]
int sig2str(int, char*);
int sigaction(int, const struct sigaction* restrict, struct sigaction* restrict);
int sigaddset(sigset_t*, int);
// [Option End]
// [XSI][Option Start]
int sigaltstack(const stack_t* restrict, stack_t* restrict);
// [Option End]
// [CX][Option Start]
int sigdelset(sigset_t*, int);
int sigemptyset(sigset_t*);
int sigfillset(sigset_t*);
int sigismember(const sigset_t*, int);
// [Option End]
void (*signal(int, void (*)(int)))(int);
// [CX][Option Start]
int sigpending(sigset_t*);
int sigprocmask(int, const sigset_t* restrict, sigset_t* restrict);
int sigqueue(pid_t, int, sigval);
int sigsuspend(const sigset_t*);
int sigtimedwait(const sigset_t* restrict, siginfo_t* restrict, const timespec* restrict);
int sigwait(const sigset_t* restrict, int* restrict);
int sigwaitinfo(const sigset_t* restrict, siginfo_t* restrict);
int str2sig(const char* restrict, int* restrict);
// [Option End]
// [CX] [Option Start] Inclusion of the <signal.h> header may make visible all symbols from the <time.h> header. [Option End]