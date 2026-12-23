/**
 * @file aio.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief
 * @version 0.1
 * @date 02/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/aio.h.html
 *	
 */
#pragma once
#include <fcntl.h>
#include <signal.h>
#include <sys/types.h>
#include <time.h>
typedef struct {
	int aio_fildes;								// File descriptor.
	off_t aio_offset;							// File offset.
	volatile void* aio_buf;				// Location of buffer.
	size_t aio_nbytes;						// Length of transfer.
	int aio_reqprio;							// Request priority offset.
	struct sigevent aio_sigevent; // Signal number and value.
	int aio_lio_opcode;						// Operation to be performed.
} aiocb;
// The <aio.h> header shall define the following symbolic constants:
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	AIO_ALLDONE = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	AIO_CANCELED = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	AIO_NOTCANCELED = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	LIO_NOP = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	LIO_NOWAIT = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	LIO_READ = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	LIO_WAIT = 0;
#if __STDC_VERSION__ >= 202311l
static constexpr auto
#else
static const int
#endif
	LIO_WRITE = 0;
int aio_cancel(int, aiocb*);
int aio_error(const aiocb*);
int aio_fsync(int, aiocb*);
int aio_read(aiocb*);
ssize_t aio_return(aiocb*);
int aio_suspend(const aiocb* const[], int, const timespec*);
int aio_write(aiocb*);
int lio_listio(int, aiocb* restrict const[restrict], int, struct sigevent* restrict);