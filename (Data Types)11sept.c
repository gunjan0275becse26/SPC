#include <stdio.h>
int main()
{
     int x=10;
     printf("\n value %d",x);
     x++;
     printf("\n value: %d",x);
     ++x;
     printf("\n value : %d",x);
     printf("\n value: %d",++x);
     x--;
     printf("\n value: %d",x++);
     printf("\n value: %d",x+1);

return 0;
}




            // # HEADER FILE- CALCULATION QUES
    
    #include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main()
 {

     1.  double num;

    printf("Enter a number: ");
    scanf("%lf", &num);

    printf("Square root = %.2lf\n", sqrt(num));
    printf("Power (square) = %.2lf\n", pow(num, 2));
    printf("Absolute value = %.2lf\n", fabs(num));


               //   SHOPPING BILL CALCULATOR
 
 #include <stdio.h>
int main()

{
    2. float price1, price2, price3;
    int qty1, qty2, qty3;
    float total;

    printf("Enter price of Product 1: ");
    scanf("%f", &price1);

    printf("Enter quantity of Product 1: ");
    scanf("%d", &qty1);

    printf("Enter price of Product 2: ");
    scanf("%f", &price2);

    printf("Enter quantity of Product 2: ");
    scanf("%d", &qty2);

    printf("Enter price of Product 3: ");
    scanf("%f", &price3);

    printf("Enter quantity of Product 3: ");
    scanf("%d", &qty3);

    total = (price1 * qty1) + (price2 * qty2) + (price3 * qty3);

    printf("\nTotal Bill = %.2f\n", total);



    3.  float m1, m2, m3, percentage;

    printf("Enter marks of Subject 1: ");
    scanf("%f", &m1);

    printf("Enter marks of Subject 2: ");
    scanf("%f", &m2);

    printf("Enter marks of Subject 3: ");
    scanf("%f", &m3);

    percentage = (m1 + m2 + m3) / 3;

    printf("Overall Percentage = %.2f%%\n", percentage);

    if (m1 >= 40 && m2 >= 40 && m3 >= 40 && percentage >= 50)
    {
        printf("Student is PASSED\n");
    }
    else
    {
        printf("Student is FAILED\n");
    }


    3. int units;
       float bill;
       printf("Enter electricity units consumed: ");
       scanf("%d", &units);
       if (units <= 100)
        {
         bill = units * 5;
        }
         else if (units <= 200) 
        { 
        bill = (100 * 5) + ((units - 100) * 7);
        }
      else
        { 
        bill = (100 * 5) + (100 * 7) + ((units - 200) * 10); 
        } 
    printf("Total Electricity Bill = Rs %.2f\n", bill);
}

    return 0;
}