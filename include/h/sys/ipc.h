/**
 * @file ipc.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_ipc.h.html
 * 
 */
#pragma once
// The <sys/ipc.h> header is used by three mechanisms for XSI interprocess communication (IPC): messages, semaphores, and shared memory. All use a common structure type, ipc_perm, to pass information used in determining permission to perform an IPC operation.
#include <sys/types.h>
// The <sys/ipc.h> header shall define the ipc_perm structure, which shall include the following members:
typedef struct {
	uid_t uid;	 // Owner's user ID.
	gid_t gid;	 // Owner's group ID.
	uid_t cuid;	 // Creator's user ID.
	gid_t cgid;	 //   Creator's group ID.
	mode_t mode; //   Read/write permission.
} ipc_perm;
// The <sys/ipc.h> header shall define the uid_t, gid_t, mode_t, and key_t types as described in <sys/types.h>.
// The <sys/ipc.h> header shall define the following symbolic constants.
// Mode bits:
#define IPC_CREAT
// Create entry if key does not exist.
#define IPC_EXCL
// Fail if key exists.
#define IPC_NOWAIT
// Error if request would need to wait.
// Keys:
#define IPC_PRIVATE
// Private key.
// Control commands:
#define IPC_RMID
// Remove identifier.
#define IPC_SET
// Set options.
#define IPC_STAT
// Get options.
// The following shall be declared as a function and may also be defined as a macro. A function prototype shall be provided.
key_t ftok(const char*, int);
