#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 6, y = 3;

    printf("ARITHMETIC OPERATORS\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRELATIONAL OPERATORS\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a >= b = %d\n", a >= b);

    printf("\nLOGICAL OPERATORS\n");
    printf("(a > b) && (x > y) = %d\n", (a > b) && (x > y));
    printf("(a < b) || (x > y) = %d\n", (a < b) || (x > y));
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nASSIGNMENT OPERATORS\n");
    int c = 10;
    printf("Initial c = %d\n", c);
    c += 5;
    printf("c += 5 = %d\n", c);
    c -= 3;
    printf("c -= 3 = %d\n", c);
    c *= 2;
    printf("c *= 2 = %d\n", c);
    c /= 4;
    printf("c /= 4 = %d\n", c);

    printf("\nINCREMENT AND DECREMENT OPERATORS\n");
    int n = 5;
    printf("Initial n = %d\n", n);
    printf("Increment = %d\n", ++n);
    printf("Decrement = %d\n", --n);

    printf("\nBITWISE OPERATORS\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("~x = %d\n", ~x);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);
    
     printf("GUNJAN BUDHIRAJA\n");
    return 0;
}

