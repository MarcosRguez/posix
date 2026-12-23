/**
 * @file semaphore.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/semaphore.h.html
 * 
 */
#pragma once
// The <semaphore.h> header shall define the sem_t type, used in performing semaphore operations. The semaphore may be implemented using a file descriptor, in which case applications are able to open up at least a total of {OPEN_MAX} files and semaphores.
// The <semaphore.h> header shall define the timespec structure as described in <time.h>.
// The <semaphore.h> header shall define the symbolic constant SEM_FAILED which shall have type sem_t *.
// The <semaphore.h> header shall define O_CREAT and O_EXCL as described in <fcntl.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
#include <fcntl.h>
#include <time.h>
typedef struct {
} sem_t;
int sem_clockwait(sem_t* restrict, clockid_t, const timespec* restrict);
int sem_close(sem_t*);
int sem_destroy(sem_t*);
int sem_getvalue(sem_t* restrict, int* restrict);
int sem_init(sem_t*, int, unsigned);
sem_t* sem_open(const char*, int, ...);
int sem_post(sem_t*);
int sem_timedwait(sem_t* restrict, const timespec* restrict);
int sem_trywait(sem_t*);
int sem_unlink(const char*);
int sem_wait(sem_t*);
// Inclusion of the <semaphore.h> header may make visible symbols defined in the <fcntl.h> and <time.h> headers.