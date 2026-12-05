//  #include <stdio.h>

// int main()
// {
//     int first = 0, second = 1, next, i;

//     printf("First 10 Fibonacci Numbers:\n");

//     for (i = 1; i <= 10; i++)
//     {
//         printf("%d ", first);

//         next = first + second;
//         first = second;
//         second = next;
//     }

//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int n, i, sum = 0;

//     printf("Enter the value of N: ");
//     scanf("%d", &n);

//     for (i = 2; i <= n; i += 2)
//     {
//         sum = sum + i;
//     }

//     printf("Sum of even numbers = %d", sum);

//     return 0;
// }


#include <stdio.h>

int main()
{
    int i;

    printf("BREAK STATEMENT:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\n\nCONTINUE STATEMENT:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nGOTO STATEMENT:\n");

    i = 1;

    loop:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto loop;

    return 0;
}