// #include <stdio.h>

// int main()
// {
//     char ch;

//     printf("Enter an alphabet: ");
//     scanf(" %c", &ch);

//     switch (ch)
//     {
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//         case 'A':
//         case 'E':
//         case 'I':
//         case 'O':
//         case 'U':
//             printf("%c is a vowel.", ch);
//             break;

//         default:
//             if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
//                 printf("%c is a consonant.", ch);
//             else
//                 printf("Invalid input. Please enter an alphabet.");
//     }

//     return 0;
// }



#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch (n > 0)
    {
        case 1:
            printf("%d is a positive number.", n);
            break;

        case 0:
            switch (n < 0)
            {
                case 1:
                    printf("%d is a negative number.", n);
                    break;

                case 0:
                    printf("The number is zero.");
                    break;
            }
            break;
    }

    return 0;
}