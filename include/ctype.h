// [CX] [Option Start] Some of the functionality described on this reference page extends the ISO C standard. Applications shall define the appropriate feature test macro (see XSH 2.2 The Compilation Environment) to enable the visibility of these symbols in this header.
// The <ctype.h> header shall define the locale_t type as described in <locale.h>, representing a locale object. //\[Option End\]
#include <locale.h>
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided for use with ISO C standard compilers.
int isalnum(int);
//\[CX\]\[Option Start\]
int isalnum_l(int, locale_t);
//\[Option End\]
int isalpha(int);
//\[CX\]\[Option Start\]
int isalpha_l(int, locale_t);
//\[Option End\]
int isblank(int);
//\[CX\]\[Option Start\]
int isblank_l(int, locale_t);
//\[Option End\]
int iscntrl(int);
//\[CX\]\[Option Start\]
int iscntrl_l(int, locale_t);
//\[Option End\]
int isdigit(int);
//\[CX\]\[Option Start\]
int isdigit_l(int, locale_t);
//\[Option End\]
int isgraph(int);
//\[CX\]\[Option Start\]
int isgraph_l(int, locale_t);
//\[Option End\]
int islower(int);
//\[CX\]\[Option Start\]
int islower_l(int, locale_t);
//\[Option End\]
int isprint(int);
//\[CX\]\[Option Start\]
int isprint_l(int, locale_t);
//\[Option End\]
int ispunct(int);
//\[CX\]\[Option Start\]
int ispunct_l(int, locale_t);
//\[Option End\]
int isspace(int);
//\[CX\]\[Option Start\]
int isspace_l(int, locale_t);
//\[Option End\]
int isupper(int);
//\[CX\]\[Option Start\]
int isupper_l(int, locale_t);
//\[Option End\]
int isxdigit(int);
//\[CX\]\[Option Start\]
int isxdigit_l(int, locale_t);
//\[Option End\]
int tolower(int);
//\[CX\]\[Option Start\]
int tolower_l(int, locale_t);
//\[Option End\]
int toupper(int);
//\[CX\]\[Option Start\]
int toupper_l(int, locale_t);