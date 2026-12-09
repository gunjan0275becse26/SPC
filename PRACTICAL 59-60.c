
#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], str3[100];
    int choice, result;

    do {
        printf("\n\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. strlen()");
        printf("\n2. strcat()");
        printf("\n3. strcpy()");
        printf("\n4. strcmp()");
        printf("\n5. strrev()");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(str3, str1);
                printf("Copied string = %s", str3);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal");
                else if(result < 0)
                    printf("First string is smaller");
                else
                    printf("First string is greater");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Reversed string = %s", strrev(str1));
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
