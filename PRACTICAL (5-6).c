#include <stdio.h>  // Preprocessor directive

#define PI 3.14     // Macro to define a constant
#define NUM 10      // Macro to define a constant

int main()
{
    // Display the values of macros
    printf("Value of PI = %.2f\n", PI);
    printf("Value of NUM = %d\n", NUM);

    // This is a single-line comment
    /* This is a
       multi-line comment */

    printf("Comments are ignored by the compiler.\n");

    return 0;
}