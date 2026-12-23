#include <ctype.h>
int isalnum(int c) {
	return isalpha(c) || isdigit(c);
}
int isalnum_l(int c, locale_t locale) {}
int isalpha(int c) {
	return islower(c) || isupper(c);
}
int isalpha_l(int c, locale_t locale) {}
int isblank(int c) {
	return c == '\t' || c == ' ';
}
int isblank_l(int c, locale_t locale) {}
int iscntrl(int c) {
	return (c >= 0 && c <= 31) || c == 127;
}
int iscntrl_l(int c, locale_t locale) {}
int isdigit(int c) {
	return c >= '0' && c <= '9';
}
int isdigit_l(int c, locale_t locale) {}
int isgraph(int c) {
	return c >= 33 && c <= 126;
}
int isgraph_l(int c, locale_t locale) {}
int islower(int c) {
	return c >= 'a' && c <= 'z';
}
int islower_l(int c, locale_t locale) {}
int isprint(int c) {
	return isgraph(c) || c == ' ';
}
int isprint_l(int c, locale_t locale) {}
int ispunct(int c) {
	return c >= 33 && c <= 47 || c >= 58 && c <= 64 || c >= 91 && c <= 96 || c >= 123 && c <= 126;
}
int ispunct_l(int c, locale_t locale) {}
int isspace(int c) {
	return isblank(c) || (c >= 10 && c <= 13);
}
int isspace_l(int c, locale_t locale) {}
int isupper(int c) {
	return c >= 'A' && c <= 'Z';
}
int isupper_l(int c, locale_t locale) {}
int isxdigit(int c) {
	return isdigit(c) || (c >= 'A' && c <= 'F') || (c >= 'a' && c <= 'f');
}
int isxdigit_l(int c, locale_t locale) {}
int tolower(int c) {
	return islower(c) ? c : c - 32;
}
int tolower_l(int c, locale_t locale) {}
int toupper(int c) {
	return isupper(c) ? c : c + 32;
}
int toupper_l(int c, locale_t locale) {}