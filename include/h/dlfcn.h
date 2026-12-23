/**
 * @file dlfcn.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/dlfcn.h.html
 * 
 */
#pragma once
typedef struct {
	const char* dli_fname;
	void* dli_fbase;
	const char* dli_sname;
	void* dli_saddr;
} Dl_info_t;
int dladdr(const void* restrict a, Dl_info_t* restrict b);
int dlclose(void* a);
#if __STDC_VERSION__ >= 202311l
char* dlerror();
#else
char* dlerror(void);
#endif
void* dlopen(const char* a, int b);
void* dlsym(void* restrict a, const char* restrict b);