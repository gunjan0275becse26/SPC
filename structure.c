                            // ## 1 December ##

// #include <stdio.h>

// struct Student{
//     int roll_no;
//     char name[50];
//     float marks;
// };

// int main(){
//     struct Student s1 = {101,"Aman", 92.5};
//     printf("Roll_no: %d\n",s1.roll_no);
//     printf("Name:%s\n",s1.name);
//     printf("Marks: %.2f\n", s1.marks);
//     return 0;
// }


// #include <stdio.h>

// struct student
// {
//     int roll_no;
//     char name[50];
//     float marks1, marks2, marks3, marks4, marks5;
//     float total, percentage;
// };

// int main()
// {
//     struct student s;

//     printf("Enter Roll Number: ");
//     scanf("%d", &s.roll_no);

//     printf("Enter Name: ");
//     scanf("%s", s.name);

//     printf("Enter marks in 5 subjects: ");
//     scanf("%f %f %f %f %f",
//           &s.marks1, &s.marks2, &s.marks3,
//           &s.marks4, &s.marks5);

//     s.total = s.marks1 + s.marks2 + s.marks3
//             + s.marks4 + s.marks5;

//     s.percentage = (s.total / 500) * 100;

//     printf("\n----- Student Result -----\n");
//     printf("Roll Number: %d\n", s.roll_no);
//     printf("Name: %s\n", s.name);
//     printf("Total Marks: %.2f / 500\n", s.total);
//     printf("Percentage: %.2f%%\n", s.percentage);

//     if (s.marks1 >= 40 && s.marks2 >= 40 &&
//         s.marks3 >= 40 && s.marks4 >= 40 &&
//         s.marks5 >= 40)
//     {
//         printf("Result: PASS\n");
//     }
//     else
//     {
//         printf("Result: FAIL\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// struct employee
// {
//     int id;
//     char name[50];
//     float basic, hra, da, gross;
// };

// int main()
// {
//     struct employee e;

//     printf("Enter Employee ID: ");
//     scanf("%d", &e.id);

//     printf("Enter Employee Name: ");
//     scanf("%s", e.name);

//     printf("Enter Basic Salary: ");
//     scanf("%f", &e.basic);

//     e.hra = 0.20 * e.basic;
//     e.da = 0.10 * e.basic;
//     e.gross = e.basic + e.hra + e.da;

//     printf("\n----- Employee Details -----\n");
//     printf("Employee ID: %d\n", e.id);
//     printf("Employee Name: %s\n", e.name);
//     printf("Basic Salary: %.2f\n", e.basic);
//     printf("HRA: %.2f\n", e.hra);
//     printf("DA: %.2f\n", e.da);
//     printf("Gross Salary: %.2f\n", e.gross);

//     return 0;
// }


// #include <stdio.h>

// struct consumer
// {
//     int id;
//     char name[50];
//     int units;
//     float bill;
// };

// int main()
// {
//     struct consumer c;

//     printf("Enter Consumer ID: ");
//     scanf("%d", &c.id);

//     printf("Enter Consumer Name: ");
//     scanf("%s", c.name);

//     printf("Enter Units Consumed: ");
//     scanf("%d", &c.units);

//     if (c.units <= 100)
//     {
//         c.bill = c.units * 2;
//     }
//     else if (c.units <= 200)
//     {
//         c.bill = (100 * 2) + (c.units - 100) * 3;
//     }
//     else
//     {
//         c.bill = (100 * 2) + (100 * 3)
//                  + (c.units - 200) * 5;
//     }

//     printf("\n----- Electricity Bill -----\n");
//     printf("Consumer ID: %d\n", c.id);
//     printf("Consumer Name: %s\n", c.name);
//     printf("Units Consumed: %d\n", c.units);
//     printf("Total Electricity Bill: Rs. %.2f\n", c.bill);

                            //  ## 2 DECEMBER ##
// #include <stdio.h>

// struct student {
//     int roll_no;
//     char name[50];
//     int marks[5];
//     int total;
//     float percentage;
// };

// int main() {
//     int n, i, j;
//     struct student s[50];

//     printf("Enter number of students: ");
//     scanf("%d", &n);

//     for (i = 0; i < n; i++) {
//         s[i].total = 0;

//         printf("\nEnter details of student %d:\n", i + 1);

//         printf("Enter roll number: ");
//         scanf("%d", &s[i].roll_no);

//         printf("Enter name: ");
//         scanf("%49s", s[i].name);

//         printf("Enter marks of 5 subjects:\n");

//         for (j = 0; j < 5; j++) {
//             scanf("%d", &s[i].marks[j]);
//             s[i].total += s[i].marks[j];
//         }

//         s[i].percentage = s[i].total / 5.0;
//     }

//     printf("\n----- STUDENT DETAILS -----\n");

//     for (i = 0; i < n; i++) {
//         printf("\nStudent %d details:\n", i + 1);

//         printf("Roll number: %d\n", s[i].roll_no);
//         printf("Name: %s\n", s[i].name);

//         printf("Marks: ");
//         for (j = 0; j < 5; j++) {
//             printf("%d ", s[i].marks[j]);
//         }

//         printf("\nTotal: %d\n", s[i].total);
//         printf("Percentage: %.2f%%\n", s[i].percentage);
        
//     }

//     return 0;
// }

                                    //   ## 3 DECEMBER ##

                                //    ### STRINGS ### 
                    

#include <stdio.h>

int main()
{
    char str[50];
    int i, count = 0;

    printf("Enter a word: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
           str[i] == 'o' || str[i] == 'u' ||
           str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U') 
        {
            count++;
        }
    }

    printf("Number of vowels = %d", count);

    return 0;
}

