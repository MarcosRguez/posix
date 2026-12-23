/**
 * @file search.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/search.h.html
 * 
 */
#pragma once
// https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/search.h.html
// The <search.h> header shall define the ENTRY type for structure entry which shall include the following members:
typedef struct {
	char* key;
	void* data;
} ENTRY;
// and shall define ACTION and VISIT as enumeration data types through type definitions as follows:
typedef enum {
	FIND,
	ENTER
} ACTION;
typedef enum {
	preorder,
	postorder,
	endorder,
	leaf
} VISIT;
// The <search.h> header shall define the size_t type as described in <sys/types.h>.
// The <search.h> header shall define via typedef the posix_tnode type as an alias for void.
typedef void posix_tnode;
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
int hcreate(size_t);
void hdestroy(void);
ENTRY* hsearch(ENTRY, ACTION);
void insque(void*, void*);
void* lfind(const void*, const void*, size_t*, size_t, int (*)(const void*, const void*));
void* lsearch(const void*, void*, size_t*, size_t, int (*)(const void*, const void*));
void remque(void*);
void* tdelete(const void* restrict, posix_tnode** restrict, int (*)(const void*, const void*));
posix_tnode* tfind(const void*, posix_tnode* const*, int (*)(const void*, const void*));
posix_tnode* tsearch(const void*, posix_tnode**, int (*)(const void*, const void*));
void twalk(const posix_tnode*, void (*)(const posix_tnode*, VISIT, int));
