#pragma once
// #include <dlfcn.h>
typedef struct {
	const char* dli_fname;
	void* dli_fbase;
	const char* dli_sname;
	void* dli_saddr;
} Dl_info_t;
int dladdr(const void* restrict a, Dl_info_t* restrict b);
int dlclose(void* a);
char* dlerror(void);
void* dlopen(const char* a, int b);
void* dlsym(void* restrict a, const char* restrict b);