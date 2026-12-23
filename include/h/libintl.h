/**
 * @file libintl.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/libintl.h.html
 * 
 */
#pragma once
// The <libintl.h> header may define the macro TEXTDOMAINMAX. If defined, it shall have the same value as {TEXTDOMAIN_MAX} in <limits.h>.
// The <libintl.h> header shall define the locale_t type as described in <locale.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
#include <locale.h>
char* bindtextdomain(const char*, const char*);
char* bind_textdomain_codeset(const char*, const char*);
char* dcgettext(const char*, const char*, int);
char* dcgettext_l(const char*, const char*, int, locale_t);
char* dcngettext(const char*, const char*, const char*, unsigned long int, int);
char* dcngettext_l(const char*, const char*, const char*, unsigned long int, int, locale_t);
char* dgettext(const char*, const char*);
char* dgettext_l(const char*, const char*, locale_t);
char* dngettext(const char*, const char*, const char*, unsigned long int);
char* dngettext_l(const char*, const char*, const char*, unsigned long int, locale_t);
char* gettext(const char*);
char* gettext_l(const char*, locale_t);
char* ngettext(const char*, const char*, unsigned long int);
char* ngettext_l(const char*, const char*, unsigned long int, locale_t);
char* textdomain(const char*);
