#include <ctype.h>
int isalnum(int c) {
	return isalpha(c) || isdigit(c);
}
int isalnum_l(int, locale_t) {}
int isalpha(int c) {
	return islower(c) || isupper(c);
}
int isalpha_l(int, locale_t) {}
int isblank(int) {}
int isblank_l(int, locale_t) {}
int iscntrl(int) {}
int iscntrl_l(int, locale_t) {}
int isdigit(int c) {
	return c >= '0' && c <= '9';
}
int isdigit_l(int, locale_t) {}
int isgraph(int) {}
int isgraph_l(int, locale_t) {}
int islower(int c) {
	return c >= 'a' && c <= 'z';
}
int islower_l(int, locale_t) {}
int isprint(int) {}
int isprint_l(int, locale_t) {}
int ispunct(int) {}
int ispunct_l(int, locale_t) {}
int isspace(int c) {
	// return c == ' ' ||
}
int isspace_l(int, locale_t) {}
int isupper(int c) {
	return c >= 'A' && c <= 'Z';
}
int isupper_l(int, locale_t) {}
int isxdigit(int c) {
	return isdigit(c) || (c >= 'A' && c <= 'F') || (c >= 'a' && c <= 'f');
}
int isxdigit_l(int, locale_t) {}
int tolower(int) {}
int tolower_l(int, locale_t) {}
int toupper(int) {}
int toupper_l(int, locale_t) {}