/**
 * @file sem.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_sem.h.html
 * 
 */
#pragma once
#include <sys/ipc.h>
#include <sys/types.h>
// The <sys/sem.h> header shall define the following symbolic constant for use as a semaphore operation flag:
#define SEM_UNDO
// Set up adjust on exit entry.
// The <sys/sem.h> header shall define the following symbolic constants for use as commands for the semctl() function:
#define GETNCNT
// Get semncnt.
#define GETPID
// Get sempid.
#define GETVAL
// Get semval.
#define GETALL
// Get all cases of semval.
#define GETZCNT
// Get semzcnt.
#define SETVAL
// Set semval.
#define SETALL
// Set all cases of semval.
// The <sys/sem.h> header shall define the semid_ds structure, which shall include the following members:
typedef struct {
	ipc_perm sem_perm;				// Operation permission structure.
	unsigned short sem_nsems; // Number of semaphores in set.
	time_t sem_otime;					// Last semop() time.
	time_t sem_ctime;					// Last time changed by semctl().
} semid_ds;
// The <sys/sem.h> header shall define the pid_t, size_t, and time_t types as described in <sys/types.h>.
// A semaphore shall be represented by an anonymous structure, which shall include the following members:
typedef struct {
	unsigned short semval;	// Semaphore value.
	pid_t sempid;						// Process ID of last operation.
	unsigned short semncnt; // Number of processes waiting for semval to become greater than current value.
	unsigned short semzcnt; // Number of processes waiting for semval to become 0.
} _sem;										// anónimo
// The <sys/sem.h> header shall define the sembuf structure, which shall include the following members:
typedef struct {
	unsigned short sem_num; // Semaphore number.
	short sem_op;						// Semaphore operation.
	short sem_flg;					// Operation flags.
} sembuf;
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
int semctl(int, int, int, ...);
int semget(key_t, int, int);
int semop(int, sembuf*, size_t);
// In addition, the <sys/sem.h> header shall include the <sys/ipc.h> header.