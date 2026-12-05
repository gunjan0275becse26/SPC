#include <stdio.h>

int main()
{
    int n, temp, count = 0, remainder, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    if (temp == 0)
        count = 1;

    while (temp != 0)
    {
        temp = temp / 10;
        count++;
    }

    temp = n;

    while (temp != 0)
    {
        remainder = temp % 10;
        reverse = reverse * 10 + remainder;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}