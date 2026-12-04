
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 12.5, y = 2.5;
    char ch = 'A';
    double d = 123.456;

    short int s = 20;
    long int l = 100000;
    unsigned int u = 50;
    long long int ll = 123456789;

    printf("Different Data Types:\n");
    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", x);
    printf("Character: %c\n", ch);
    printf("Double: %.3lf\n", d);

    printf("\nSizes of Data Types:\n");
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(x));
    printf("Size of char: %zu byte\n", sizeof(ch));
    printf("Size of double: %zu bytes\n", sizeof(d));

    printf("\nType Modifiers:\n");
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of long long int: %zu bytes\n", sizeof(ll));

    printf("\nArithmetic Operations:\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Float Addition: %.2f\n", x + y);

    printf("GUNJAN BUDHIRAJA\n");
    return 0;
}
