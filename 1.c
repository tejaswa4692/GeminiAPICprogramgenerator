```c
#include <stdio.h>    // For printf
#include <stdlib.h>   // For EXIT_SUCCESS, EXIT_FAILURE, malloc, free, exit
#include <stdbool.h>  // For bool, true, false
#include <stddef.h>   // For size_t, ptrdiff_t, NULL
#include <stdalign.h> // For alignas, alignof (C11)
#include <threads.h>  // For _Thread_local, thread_local (C11)
#include <assert.h>   // For static_assert (C11)

// --- Preprocessor Constants (not C keywords, but common constants) ---
#define PREPROCESSOR_INT_CONST 123
#define PREPROCESSOR_STRING_CONST "Preprocessor string."

// --- Global Variables & Constants ---
const int GLOBAL_CONST_INT = 100; // const
static char STATIC_GLOBAL_CHAR = 'G'; // static
extern int external_example_var; // extern (declaration, definition elsewhere)

_Thread_local int thread_local_var = 0; // _Thread_local (C11)
_Atomic int atomic_var = 0; // _Atomic (C11)

// --- Struct, Union, Enum Definitions ---
struct MyStruct { // struct
    int member_int;
    double member_double;
    char member_char;
};

union MyUnion { // union
    int u_int;
    float u_float;
    char u_char;
};

enum MyEnum { // enum
    ENUM_VAL_A,
    ENUM_VAL_B = 5,
    ENUM_VAL_C
};

// --- Function Prototypes ---
void demonstrate_void_return_and_scope(void); // void, return
int calculate(int a, int b);
void process_data(int *restrict data_ptr1, int *restrict data_ptr2); // restrict
_Noreturn void terminate_program(int status); // _Noreturn (C11)

// --- Main Function ---
int main(void) { // void in parameter list for no arguments
    // --- Data Types & Literals ---

    // Integer types
    char char_val = 'A'; // char
    signed char s_char_val = -10; // signed char
    unsigned char u_char_val = 250; // unsigned char

    short short_val = 1000; // short
    unsigned short u_short_val = 60000; // unsigned short

    int int_val = 100000; // int
    unsigned int u_int_val = 4000000000U; // unsigned int (U suffix)

    long long_val = 1234567890L; // long (L suffix)
    unsigned long u_long_val = 9876543210UL; // unsigned long (UL suffix)

    long long l_long_val = 9000000000000000000LL; // long long (LL suffix)
    unsigned long long u_l_long_val = 18000000000000000000ULL; // unsigned long long (ULL suffix)

    // Floating-point types
    float float_val = 3.14f; // float (f suffix)
    double double_val = 3.14159265; // double
    long double l_double_val = 3.141592653589793238L; // long double (L suffix)

    // Boolean type (from <stdbool.h>)
    bool bool_true = true; // bool
    bool bool_false = false; // true, false

    // Void pointer
    void *v_ptr = NULL; // NULL (macro, from <stddef.h> or <stdlib.h>)

    // Size_t and Ptrdiff_t (from <stddef.h>)
    size_t array_count = 10; // size_t
    ptrdiff_t pointer_diff = -5; // ptrdiff_t

    // Integer literals: decimal, octal (0 prefix), hexadecimal (0x prefix)
    int dec_lit = 10;
    int oct_lit = 012; // 10 in decimal
    int hex_lit = 0xA; // 10 in decimal

    // Character literals
    char single_char_lit = 'X';
    char escape_char_lit = '\n';

    // String literal
    const char *string_lit = "This is a C string.";

    // --- Storage Class Specifiers ---
    auto int auto_var = 1; // auto (default for locals, rarely explicit)
    register int register_var = 2; // register (hint to compiler)
    static int static_local_var = 3; // static (retains value across calls)
    static_local_var++; // Increment to show persistence
    thread_local_var++; // _Thread_local variable access
    atomic_var++; // _Atomic variable access

    // external_example_var = 99; // Would cause linker error without definition in another .c file
                                // Commented out to make this file runnable standalone.

    // --- Type Qualifiers ---
    volatile int sensor_value = 0; // volatile (prevents compiler optimizations)

    // --- Outputting Values ---
    printf("--- Data Types & Values ---\n");
    printf("char: %c (int: %d), signed char: %d, unsigned char: %d\n", char_val, char_val, s_char_val, u_char_val);
    printf("short: %hd, unsigned short: %hu\n", short_val, u_short_val);
    printf("int: %d, unsigned int: %u\n", int_val, u_int_val);
    printf("long: %ld, unsigned long: %lu\n", long_val, u_long_val);
    printf("long long: %lld, unsigned long long: %llu\n", l_long_val, u_l_long_val);
    printf("float: %f, double: %lf, long double: %Lf\n", float_val, double_val, l_double_val);
    printf("bool_true: %d, bool_false: %d\n", bool_true, bool_false);
    printf("size_t: %zu, ptrdiff_t: %td\n", array_count, pointer_diff);
    printf("void pointer (NULL): %p\n", v_ptr);
    printf("Decimal literal: %d, Octal literal: %o, Hexadecimal literal: %x\n", dec_lit, oct_lit, hex_lit);
    printf("Single char literal: %c, Escape char literal: '%c'\n", single_char_lit, escape_char_lit);
    printf("String literal: \"%s\"\n", string_lit);

    printf("\n--- Constants & Qualifiers ---\n");
    printf("Preprocessor int: %d, Preprocessor string: %s\n", PREPROCESSOR_INT_CONST, PREPROCESSOR_STRING_CONST);
    printf("Global const int: %d\n", GLOBAL_CONST_INT);
    printf("Static global char: %c\n", STATIC_GLOBAL_CHAR);
    printf("Auto var: %d, Register var: %d, Static local var: %d\n", auto_var, register_var, static_local_var);
    printf("_Thread_local var: %d, _Atomic var: %d\n", thread_local_var, atomic_var);
    printf("Volatile sensor value: %d\n", sensor_value);

    // --- Control Flow Statements ---
    printf("\n--- Control Flow ---\n");
    if (int_val > 50000) { // if
        printf("if block: int_val is large.\n");
    } else { // else
        printf("else block: int_val is not large.\n");
    }

    enum MyEnum current_enum_val = ENUM_VAL_B;
    switch (current_enum_val) { // switch
        case ENUM_VAL_A: // case
            printf("switch: Enum is A.\n");
            break; // break
        case ENUM_VAL_B:
            printf("switch: Enum is B.\n");
            // No break to demonstrate fall-through
        case ENUM_VAL_C:
            printf("switch: Enum is C (or fall-through from B).\n");
            break;
        default: // default
            printf("switch: Enum is unknown.\n");
            break;
    }

    int loop_counter = 0;
    while (loop_counter < 2) { // while
        printf("while loop: %d\n", loop_counter);
        loop_counter++;
    }

    do { // do
        printf("do-while loop: %d (executes at least once)\n", loop_counter);
        loop_counter++;
    } while (loop_counter < 4); // while

    for (int i = 0; i < 3; i++) { // for
        if (i == 1) {
            continue; // continue
        }
        printf("for loop: %d\n", i);
    }

    goto END_OF_CONTROL_FLOW; // goto
    printf("This line is skipped.\n");
    END_OF_CONTROL_FLOW: // label
    printf("goto: Jumped to label.\n");

    // --- Struct, Union, Enum, Typedef, Sizeof, Alignof, Static_assert ---
    printf("\n--- Type Definitions & Operators ---\n");

    struct MyStruct s1 = {10, 20.5, 'C'};
    printf("Struct: int=%d, double=%f, char=%c\n", s1.member_int, s1.member_double, s1.member_char);

    union MyUnion u1;
    u1.u_int = 65; // 'A' in ASCII
    printf("Union (int view): %d, (char view): %c\n", u1.u_int, u1.u_char);
    u1.u_float = 3.14f; // Overwrites u_int and u_char
    printf("Union (float view): %f, (int view after float): %d\n", u1.u_float, u1.u_int);

    printf("Enum A: %d, Enum B: %d, Enum C: %d\n", ENUM_VAL_A, ENUM_VAL_B, ENUM_VAL_C);

    typedef unsigned long long ULLONG; // typedef
    ULLONG my_ullong_var = 12345ULL;
    printf("Typedef ULLONG: %llu\n", my_ullong_var);

    printf("Size of int: %zu bytes\n", sizeof(int)); // sizeof
    printf("Size of MyStruct: %zu bytes\n", sizeof(struct MyStruct));

    printf("Alignment of int: %zu bytes\n", alignof(int)); // alignof (C11)
    // _Alignas(16) int aligned_int; // _Alignas (C11) - declaration example

    static_assert(sizeof(int) >= 4, "int must be at least 4 bytes"); // static_assert (C11)
    // static_assert(sizeof(double) < 8, "double must be less than 8 bytes"); // This would fail on most systems
    printf("static_assert: sizeof(int) >= 4 passed.\n");

    // --- Function Calls ---
    printf("\n--- Function Calls ---\n");
    demonstrate_void_return_and_scope();
    int result = calculate(100, 200);
    printf("Calculated sum: %d\n", result);

    int val1 = 10, val2 = 20;
    process_data(&val1, &val2);
    printf("After process_data: val1=%d, val2=%d\n", val1, val2);

    // Uncommenting this line will terminate the program
    // printf("\nCalling _Noreturn function...\n");
    // terminate_program(EXIT_SUCCESS);

    return EXIT_SUCCESS; // return (from main), EXIT_SUCCESS (macro from <stdlib.h>)
}

// --- Function Definitions ---

void demonstrate_void_return_and_scope(void) { // void
    printf("Function 'demonstrate_void_return_and_scope' executed.\n");
    // 'return;' is implicit at the end of a void function
}

int calculate(int a, int b) {
    return a + b; // return
}

void process_data(int *restrict data_ptr1, int *restrict data_ptr2) { // restrict
    // The 'restrict' keyword informs the compiler that data_ptr1 and data_ptr2
    // will not point to overlapping memory regions within this function's scope.
    // This allows for aggressive optimization.
    *data_ptr1 = 10 * (*data_ptr1);
    *data_ptr2 = 10 * (*data_ptr2);
}

_Noreturn void terminate_program(int status) { // _Noreturn
    printf("Terminating program prematurely with status: %d\n", status);
    exit(status); // exit from <stdlib.h>
}

// --- External variable definition (if needed for multi-file setup) ---
// int external_example_var = 42;
```