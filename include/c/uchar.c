#include <uchar.h>
size_t c16rtomb(char* restrict, char16_t, mbstate_t* restrict) {}
size_t c32rtomb(char* restrict, char32_t, mbstate_t* restrict) {}
size_t mbrtoc16(char16_t* restrict, const char* restrict, size_t, mbstate_t* restrict) {}
size_t mbrtoc32(char32_t* restrict, const char* restrict, size_t, mbstate_t* restrict) {}