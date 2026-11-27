// [CX] [Option Start] The functionality described on this reference page is aligned with the ISO C standard. Any conflict between the requirements described here and the ISO C standard is unintentional. This volume of POSIX.1-2024 defers to the ISO C standard. [Option End]
// The <stdbool.h> header shall define the following macros:
#define bool _Bool
// Expands to _Bool.
#define true 1
// Expands to the integer constant 1.
#define false 0
// Expands to the integer constant 0.
#define __bool_true_false_are_defined 1
// Expands to the integer constant 1.
// The macros true, false and __bool_true_false_are_defined shall be suitable for use in #if preprocessing directives.
// [OB] [Option Start] An application can undefine and then possibly redefine the macros bool, true, and false. [Option End]