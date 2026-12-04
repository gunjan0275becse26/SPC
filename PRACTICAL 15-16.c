#include <stdio.h>

int main()
{
    int a, b, c, max;
    float f;
    char ch;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    printf("\nTYPE CASTING\n");

    f = (float)a / 2;
    printf("Integer to Float = %.2f\n", f);

    a = (int)12.75;
    printf("Float to Integer = %d\n", a);

    ch = (char)65;
    printf("Integer to Character = %c\n", ch);

    a = (int)'B';
    printf("Character to Integer = %d\n", a);

      printf("GUNJAN BUDHIRAJA\n");
    return 0;
}