/**
 * @file time.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/time.h.html
 * 
 */
#pragma once
#include <locale.h>
#include <signal.h>
#include <sys/types.h>
// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header. [Option End]
// The <time.h> header shall define the clock_t, size_t, time_t, types as described in <sys/types.h>.
// [CX] [Option Start] The <time.h> header shall define the clockid_t and timer_t types as described in <sys/types.h>.
// The <time.h> header shall define the locale_t type as described in <locale.h>. [Option End]
// [CPT] [Option Start] The <time.h> header shall define the pid_t type as described in <sys/types.h>. [Option End]
// [CX] [Option Start] The tag sigevent shall be declared as naming an incomplete structure type, the contents of which are described in the <signal.h> header. [Option End]
struct sigevent;
// The <time.h> header shall declare the tm structure, which shall include at least the following members:
typedef struct {
	int tm_sec;					 // Seconds [0,60].
	int tm_min;					 // Minutes [0,59].
	int tm_hour;				 // Hour [0,23].
	int tm_mday;				 // Day of month [1,31].
	int tm_mon;					 // Month of year [0,11].
	int tm_year;				 // Years since 1900.
	int tm_wday;				 // Day of week [0,6] (Sunday =0).
	int tm_yday;				 // Day of year [0,365].
	int tm_isdst;				 // Daylight Saving flag.
	long tm_gmtoff;			 // Seconds east of UTC.
	const char* tm_zone; // Timezone abbreviation.
} tm;
// When tm_isdst is set by an interface defined in this standard, its value shall be positive if Daylight Saving Time (DST) is in effect and 0 if DST is not in effect. [CX] [Option Start] It shall not be set to a negative value by any interface defined in this standard. When tm_isdst is passed to the mktime() function, it specifies how mktime() is to handle DST when calculating the time since the Epoch value; see mktime(). [Option End]
// [CX] [Option Start] If the value of tm_zone is accessed after the value of TZ is subsequently modified, and the tm_zone value was not set by a call to gmtime() or gmtime_r(), the behavior is undefined. [Option End]
// The <time.h> header shall declare the timespec structure, which shall include at least the following members:
typedef struct {
	time_t tv_sec; // Whole seconds.
	long tv_nsec;	 // Nanoseconds [0, 999999999].
} timespec;
// [CX] [Option Start] The <time.h> header shall also declare the itimerspec structure, which shall include at least the following members:
typedef struct {
	timespec it_interval; // Timer period.
	timespec it_value;		// Timer expiration.
} itimerspec;
// [Option End]
// The <time.h> header shall define the following macros:
// NULL
//     As described in <stddef.h>.
// CLOCKS_PER_SEC
//     A number used to convert the value returned by the clock() function into seconds. The value shall be an expression with type clock_t. [XSI] [Option Start]  The value of CLOCKS_PER_SEC shall be 1 million on XSI-conformant systems. However, it may be variable on other systems, and it should not be assumed that CLOCKS_PER_SEC is a compile-time constant. [Option End]
// TIME_UTC
//     An integer constant greater than 0 that designates the UTC time base in calls to timespec_get(). The value shall be suitable for use in #if preprocessing directives.
// [CX] [Option Start] The <time.h> header shall define the following symbolic constants. The values shall have a type that is assignment-compatible with clockid_t. [Option End]
// CLOCK_MONOTONIC
//     [CX] [Option Start]
//     The identifier for the system-wide monotonic clock, which is defined as a clock measuring real time, whose value cannot be set via clock_settime() and which cannot have negative clock jumps. The maximum possible clock jump shall be implementation-defined. [Option End]
// CLOCK_PROCESS_CPUTIME_ID
//     [CPT] [Option Start]
//     The identifier of the CPU-time clock associated with the process making a clock*() or timer*() function call. [Option End]
// CLOCK_REALTIME
//     [CX] [Option Start] The identifier of the system-wide clock measuring real time. [Option End]
// CLOCK_THREAD_CPUTIME_ID
//     [TCT] [Option Start]
//     The identifier of the CPU-time clock associated with the thread making a clock*() or timer*() function call. [Option End]
// [CX] [Option Start] The <time.h> header shall define the following symbolic constant:
// TIMER_ABSTIME
//     Flag indicating time is absolute. For functions taking timer objects, this refers to the clock associated with the timer.
// [Option End]
// [XSI] [Option Start] The <time.h> header shall provide a declaration or definition for getdate_err. The getdate_err symbol shall expand to an expression of type int. It is unspecified whether getdate_err is a macro or an identifier declared with external linkage, and whether or not it is a modifiable lvalue. If a macro definition is suppressed in order to access an actual object, or a program defines an identifier with the name getdate_err, the behavior is undefined. [Option End]
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
// [OB][Option Start]
char* asctime(const tm*);
// [Option End]
clock_t clock(void);
// [CPT][Option Start]
int clock_getcpuclockid(pid_t, clockid_t*);
// [Option End]
// [CX][Option Start]
int clock_getres(clockid_t, timespec*);
int clock_gettime(clockid_t, timespec*);
int clock_nanosleep(clockid_t, int, const timespec*, timespec*);
int clock_settime(clockid_t, const timespec*);
// [Option End]
// [OB][Option Start]
char* ctime(const time_t*);
// [Option End]
double difftime(time_t, time_t);
// [XSI][Option Start]
tm* getdate(const char*);
// [Option End]
tm* gmtime(const time_t*);
// [CX][Option Start]
tm* gmtime_r(const time_t* restrict, tm* restrict);
// [Option End]
tm* localtime(const time_t*);
// [CX][Option Start]
tm* localtime_r(const time_t* restrict, tm* restrict);
// [Option End]
time_t mktime(tm*);
// [CX][Option Start]
int nanosleep(const timespec*, timespec*);
// [Option End]
size_t strftime(char* restrict, size_t, const char* restrict, const tm* restrict);
// [CX][Option Start]
size_t strftime_l(char* restrict, size_t, const char* restrict, const tm* restrict, locale_t);
// [Option End]
// [XSI][Option Start]
char* strptime(const char* restrict, const char* restrict, tm* restrict);
// [Option End]
time_t time(time_t*);
// [CX][Option Start]
int timer_create(clockid_t, struct sigevent* restrict, timer_t* restrict);
int timer_delete(timer_t);
int timer_getoverrun(timer_t);
int timer_gettime(timer_t, itimerspec*);
int timer_settime(timer_t, int, const itimerspec* restrict, itimerspec* restrict);
// [Option End]
int timespec_get(timespec*, int);
// [CX][Option Start]
void tzset(void);
// [Option End]
// The <time.h> header shall declare the following as variables:
// [XSI][Option Start]
extern int daylight;
extern long timezone;
// [Option End]
// [CX][Option Start]
extern char* tzname[];
// [Option End]
// [CX] [Option Start] Inclusion of the <time.h> header may make visible all symbols from the <signal.h> header. [Option End]