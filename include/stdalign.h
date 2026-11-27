// [CX] [Option Start] The functionality described on this reference page is aligned with the ISO C standard. Any conflict between the requirements described here and the ISO C standard is unintentional. This volume of POSIX.1-2024 defers to the ISO C standard. [Option End]
// The <stdalign.h> header shall define the following macros:
#define alignas _Alignas
// Expands to _Alignas
#define alignof _Alignof
// Expands to _Alignof
#define __alignas_is_defined 1
// Expands to the integer constant 1
#define __alignof_is_defined 1
// Expands to the integer constant 1
// The __alignas_is_defined and __alignof_is_defined macros shall be suitable for use in #if preprocessing directives.