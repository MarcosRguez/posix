/**
 * @file types.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/sys_types.h.html
 * 
 */
#pragma once
// The <sys/types.h> header shall define at least the following types:
typedef int blkcnt_t;
// Used for file block counts.
typedef int blksize_t;
// Used for block sizes.
typedef int clock_t;
// Used for system times in clock ticks or CLOCKS_PER_SEC; see <time.h>.
typedef int clockid_t;
// Used for clock ID type in the clock and timer functions.
typedef int dev_t;
// Used for device IDs.
typedef int fsblkcnt_t;
// Used for file system block counts.
typedef int fsfilcnt_t;
// Used for file system file counts.
typedef int gid_t;
// Used for group IDs.
typedef int id_t;
// Used as a general identifier; can be used to contain at least a pid_t, uid_t, or gid_t.
typedef int ino_t;
// Used for file serial numbers.
typedef int key_t;
// [XSI] [Option Start] Used for XSI interprocess communication. [Option End]
typedef int mode_t;
// Used for some file attributes.
typedef int nlink_t;
// Used for link counts.
typedef int off_t;
// Used for file sizes.
typedef int pid_t;
// Used for process IDs and process group IDs.
typedef int pthread_attr_t;
// Used to identify a thread attribute object.
typedef int pthread_barrier_t;
// Used to identify a barrier.
typedef int pthread_barrierattr_t;
// Used to define a barrier attributes object.
typedef int pthread_cond_t;
// Used for condition variables.
typedef int pthread_condattr_t;
// Used to identify a condition attribute object.
typedef int pthread_key_t;
// Used for thread-specific data keys.
typedef int pthread_mutex_t;
// Used for mutexes.
typedef int pthread_mutexattr_t;
// Used to identify a mutex attribute object.
typedef int pthread_once_t;
// Used for dynamic package initialization.
typedef int pthread_rwlock_t;
// Used for read-write locks.
typedef int pthread_rwlockattr_t;
// Used for read-write lock attributes.
typedef int pthread_spinlock_t;
// Used to identify a spin lock.
typedef int pthread_t;
// Used to identify a thread.
typedef int reclen_t;
// Used for directory entry lengths.
typedef int size_t;
// Used for sizes of objects.
typedef int ssize_t;
// Used for a count of bytes or an error indication.
typedef int suseconds_t;
// Used for time in microseconds.
typedef int time_t;
// Used for time in seconds.
typedef int timer_t;
// Used for timer ID returned by timer_create().
typedef int uid_t;
// Used for user IDs.
// All of the types shall be defined as arithmetic types of an appropriate length, with the following exceptions:
// pthread_attr_t
// pthread_barrier_t
// pthread_barrierattr_t
// pthread_cond_t
// pthread_condattr_t
// pthread_key_t
// pthread_mutex_t
// pthread_mutexattr_t
// pthread_once_t
// pthread_rwlock_t
// pthread_rwlockattr_t
// pthread_spinlock_t
// pthread_t
// timer_t
// Additionally:
//     mode_t shall be an integer type.
//     dev_t shall be an integer type.
//     nlink_t, uid_t, gid_t, and id_t shall be integer types.
//     blkcnt_t and off_t shall be signed integer types.
//     fsblkcnt_t, fsfilcnt_t, reclen_t, and ino_t shall be defined as unsigned integer types.
//     size_t shall be an unsigned integer type.
//     blksize_t, pid_t, and ssize_t shall be signed integer types.
//     clock_t shall be an integer or real-floating type.
//     [CX] [Option Start] time_t shall be an integer type with a width (see <stdint.h>) of at least 64 bits. [Option End]
// The type ssize_t shall be capable of storing values at least in the range [-1, {SSIZE_MAX}].
// [XSI] [Option Start] The type suseconds_t shall be a signed integer type capable of storing values at least in the range [-1, 1000000]. [Option End]
// The implementation shall support one or more programming environments in which the widths of blksize_t, pid_t, size_t, ssize_t, and suseconds_t are no greater than the width of type long. The names of these programming environments can be obtained using the confstr() function or the getconf utility.
// There are no defined comparison or assignment operators for the following types:
// pthread_attr_t
// pthread_barrier_t
// pthread_barrierattr_t
// pthread_cond_t
// pthread_condattr_t
// pthread_mutex_t
// pthread_mutexattr_t
// pthread_rwlock_t
// pthread_rwlockattr_t
// pthread_spinlock_t
// timer_t