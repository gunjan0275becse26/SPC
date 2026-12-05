// #include <stdio.h>

// int factorial(int n)
// {
//     int i, fact = 1;

//     for (i = 1; i <= n; i++)
//     {
//         fact = fact * i;
//     }

//     return fact;
// }

// int main()
// {
//     int n, result;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (n < 0)
//         printf("Factorial is not defined for negative numbers.");
//     else
//     {
//         result = factorial(n);
//         printf("Factorial of %d = %d", n, result);
//     }

//     return 0;
// }


// #include <stdio.h>

// int isPrime(int n)
// {
//     int i;

//     if (n <= 1)
//         return 0;

//     for (i = 2; i <= n / 2; i++)
//     {
//         if (n % i == 0)
//             return 0;
//     }

//     return 1;
// }

// int main()
// {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     if (isPrime(n))
//         printf("%d is a Prime Number.", n);
//     else
//         printf("%d is not a Prime Number.", n);

//     return 0;
// }



#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before Swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After Swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}