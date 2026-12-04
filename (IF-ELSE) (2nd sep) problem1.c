#include<stdio.h>


int main()
{
    int pen_qty;
    int nb_qty;
    float pen_pp;
    float nb_pp;

    printf("\nEnter Pen qty:");
    scanf("%d",&pen_qty);

    printf("\nEnter Pen price: ");
    scanf("%f",&pen_pp);

    printf("\nEnter notebook qty: ");
    scanf("%d",&nb_qty);


    printf("\nEnter notebook price:");
    scanf("%f",&nb_pp);

    float total = (pen_qty*pen_pp) + (nb_qty*nb_pp);
    printf("\ntotal bill: %f",total);

    
    int a,b;
    
    printf("Enter value of a and b :");
    scanf ( "%d,%d", &a,&b );
    float f= a/2.0;

    printf("the quotient is :%f\n" ,f);
  

    int rollno;

    printf("Enter rollno": );
    scanf("%d",&rollno:);

    if(rollno%2==0);
    ( 
        printf("even");

    )
    else
    (
        printf("odd");
    )
   






 
   int a=10243;
   float f=456;
   char cha='a';
   char *st="Mayank";

   printf("%d\n",a);
   printf("%f\n",f);
   printf("%c\n",cha);
   printf("\n%s" ,st);
   printf("\n%9d",a);
   printf("\n-%9df",f,a);
   printf("%n.2f\n",f);
   printf("\n%.09d",a);



        int x;
        char ch;
      printf("\nEnter the value: ");
      scanf("%d", &x);
     scanf(" %c", &ch);
   printf("\nThe value is : %d", x);
   printf("\nThe character is : %c", ch);
 

int x;
int y;

printf("\nEnter the values:");
scanf("%d %d ", &x, &y);


  printf("\nThe value 1:%d",x);
  printf("\nThe value 2 :%d",y);



                     //  # CODE TO CHECK WHETHER NO. IS MULTIPLE OF 3 OR not

 int n;
 scanf("%d", &n);
 if(n%3==0)
 {
    printf("Yes");
 }
       else
 {
    printf("No");

 }

  return 0 ;
}