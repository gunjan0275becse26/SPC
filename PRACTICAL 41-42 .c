#include <stdio.h>

int x = 100;

void display()
{
    auto int a = 10;
    static int s = 10;
    register int r = 20;

    a++;
    s++;
    r++;

    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", s);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", x);
}

int main()
{
    printf("First Function Call:\n");
    display();

    printf("\nSecond Function Call:\n");
    display();

    return 0;
}