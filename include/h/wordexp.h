/**
 * @file wordexp.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/wordexp.h.html
 * 
 */
#pragma once
#define size_t int
typedef struct {
	size_t we_wordc; // Count of words matched by words.
	char** we_wordv; // Pointer to list of expanded words.
	size_t we_offs;	 // Slots to reserve at the beginning of we_wordv.
} wordexp_t;
// The <wordexp.h> header shall define the following symbolic constants for use as flags for the wordexp() function:
#define WRDE_APPEND
// Append words to those previously generated.
#define WRDE_DOOFFS
// Number of null pointers to prepend to we_wordv.
#define WRDE_NOCMD
// Fail if command substitution is requested.
#define WRDE_REUSE
// The pwordexp argument was passed to a previous successful call to wordexp(), and has not been passed to wordfree(). The result is the same as if the application had called wordfree() and then called wordexp() without WRDE_REUSE.
#define WRDE_SHOWERR
// Do not redirect stderr to /dev/null.
#define WRDE_UNDEF
// Report error on an attempt to expand an undefined shell variable.
// The <wordexp.h> header shall define the following symbolic constants as error return values:
#define WRDE_BADCHAR
// One of the unquoted characters—<newline>, '|', '&', ';', '<', '>', '(', ')', '{', '}'—appears in words in an inappropriate context.
#define WRDE_BADVAL
// Reference to undefined shell variable when WRDE_UNDEF is set in flags.
#define WRDE_CMDSUB
// Command substitution requested when WRDE_NOCMD was set in flags.
#define WRDE_NOSPACE
// Attempt to allocate memory failed.
#define WRDE_SYNTAX
// Shell syntax error, such as unbalanced parentheses or unterminated string.
int wordexp(const char* restrict, wordexp_t* restrict, int);
void wordfree(wordexp_t*);