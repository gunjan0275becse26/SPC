 
 #include <stdio.h>
int main()

{

    int N;
    scanf("%d", &N);
    for(int i=1; i<=N; i++){
            printf("%d\n",i);
        }

      int n;
      int sum = 0;
       scanf("%d", &n);
      for(int i=1; i<=n; i++){
                sum += i;
                
      }

       printf("%d\n",sum);
          
         int i=1;
         int n;
        scanf("%d" ,&n);
         for(;i<=10;)
         {
           printf("\n%d X %d = %d",n,i,i*n);
          i++;
          }
   
        int i=1;
        int count=0;
        int n;
        scanf("%d", &n);
        while(i<=n){
          if(i%2 == 0)
          count++;
          i++;
        }
         printf("%d",count);
   
        
    int num, reverse = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &num);

    
    while (num != 0) {
        remainder = num % 10;          
        reverse = reverse * 10 + remainder; 
        num /= 10;                     
    }

    printf("Reversed number = %d\n", reverse);

      int n;
      int sum = 0;
      int last ;
       scanf("%d", &n);
       while(n>0){
        last = n%10 ; 
        sum= sum + last
         n = n/10
    
      }

       printf("%d\n",sum);

      int i,n;
      scanf("%d", &n);
      do {
       scanf("%d", &n);
        if (n != 0) {
        printf(" %d\\n", n);
       }
       } while (n != 0);
       printf("Program terminated.\n");

  int n,i;
  scanf("%d", &n);
  int fact =1;
  for(int i=1; i<=n; i++){
    fact = fact*i;
  
  }
  printf("%d", fact);
          
    int num, reverse = 0, remainder;
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;          
        reverse = reverse * 10 + remainder; 
        num /= 10;                     
    }

    printf("Reversed number = %d\n", reverse);
    if (num == reverse){
      printf("Palindrome");
      else{
        printf("not a palindrome");
      }
    }
    return 0;
  }

#include <stdio.h>
int main()
 {


      int find_gcd(int a, int b) {
       while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
   }

     int main() {
     int num1, num2;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &num1, &num2) != 2 || num1 <= 0 || num2 <= 0) {
        printf("Error: Please enter positive integers only.\n");
        return 1;
    }
  }

    int result = find_gcd(num1, num2);
    printf("The GCD of %d and %d is: %d\n", num1, num2, result);

  
    return 0;
  }
 