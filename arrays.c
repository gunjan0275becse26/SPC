
 #include <stdio.h>
int main()

{

     int i, n;
     int s[20];
     printf("enter elements of array");
     scanf("%d", &n);
     for( i = 0;i<n;i++){
        scanf("%d", &s[i]);
     }

      printf("\n array elements are: ");
      for(i = 0;i<n;i++){
        printf("%d", s[i]);
      }


      int n,i;
    printf("Enter the number of students: ");
    scanf("%d",&n);

    if(n<=0){
        printf("No students to evaluate.");
        return 0;
    }
    int s[n];

    for(i=0;i<n;i++){
        printf("Enter marks of student %d: ",i+1);
        scanf("%d",&s[i]);

    printf("\nMarks of students: ");
    for(i=0;i<n;i++){
        printf("%d ",s[i]);
    }

    int max=s[0];

    for(i=1;i<n;i++){
        if(s[i]>max){
            max=s[i];
        }
    }

    printf("\nMaximum marks: %d",max);

    printf("\n\nResult of students:\n");

    for(i=0;i<n;i++){
        if(s[i]>=40){
            printf("Student %d: Pass\n",i+1);
        }
        else{
            printf("Student %d: Fail\n",i+1);
        }
    }


    int a[100], n, i, min;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    min = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }

    printf("Smallest number = %d", min);


    
    int a[100], n, i, max;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    printf("Largest number = %d", max);


    int marks[5], i, pos, newMarks;
    printf("Enter marks of 5 students:\n");
    for(i=0;i<5;i++){
        scanf("%d", &marks[i]);
    }
   printf("enter position to update:");
    scanf("%d", &pos);

    printf("enter new marks: ");
    scanf("%d", &newMarks);

    if(pos >= 1 && pos <= 5)
    {
        marks[pos - 1] = newMarks;

        printf("Updated marks:\n");
        for(i = 0; i < 5; i++)
        {
            printf("%d ", marks[i]);
        }
    }
    else
    {
        printf("Invalid position!");
    }



  int id[n], i, pos;

    printf("Enter 5 product IDs:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &id[i]);
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(pos >= 1 && pos <= n)
    {
        for(i = pos - 1; i < n-1; i++)
        {
            id[i] = id[i + 1];
        }

        printf("%d", pos);
    }
    else
    {
        printf("Invalid position");
    }

    
    int jersey[100], n, i, pos, newNo;

    printf("Enter number of players: ");
    scanf("%d", &n);

    printf("Enter jersey numbers:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &jersey[i]);
    }

    printf("Enter position to insert: ");
    scanf("%d", &pos);

    printf("Enter new jersey number: ");
    scanf("%d", &newNo);

    if(pos >= 1 && pos <= n + 1 && n < 100)
    {
        for(i = n; i >= pos; i--)
        {
            jersey[i] = jersey[i - 1];
        }

        jersey[pos - 1] = newNo;
        n++;

        printf("Updated jersey numbers:\n");

        for(i = 0; i < n; i++)
        {
            printf("%d ", jersey[i]);
        }
    }
    else
    {
        printf("Invalid position or array is full!");
    }


    int n, i, search, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++)
    {
        if(a[i] == search)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        printf("Element found at position %d", i + 1);
    }
    else
    {
        printf("Element not found");
    }


    int n, i, search, found = 0;

    printf("Enter no. of students attended class test: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter roll no. of students: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter roll no. to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++)
    {
        if(a[i] == search)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        printf("Element found at position %d", i + 1);
    }
    else
    {
        printf("Element not found");
    }


    int n, i, j, temp;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n];
    printf("Enter marks of students: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(marks[i] > marks[j])
            {
                temp = marks[i];
                marks[i] = marks[j];
                marks[j] = temp;
            }
        }
    }
    printf("Marks in ascending order: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", marks[i]);
    }
  }
}
                                      //  OR


    // int a[100], n, key, i, found=0;
    // scanf("%d", &n);
    // for(i=o;i<n;i++){
    //   printf("\nEnter element %d: ", i+1);
    //   scanf("%d";)
    // }................................................


    // int a[100], n, i , j , temp;
    // scanf("%d", &n);
    // for(i=0; i<n; i++){
    //   scanf("%d", &a[i]);
    // }

    // for(i = 0; i<n-1; i++){
    //    for(j=o; j<n-1-i; j++){
           
    //     if(a[j]>a[j]) ''''''''''''''''''............


    //    }
    // }

    int a[100],i ,n;
    int found = 0;
    scanf("%d", &n);
    for(i= 0;i<n; i++){
      scanf("%d", &a[i]);
    }
    int low = 0 , mid;
    int high = n-1;
    int value;
    printf("\nEnter the value to search");
    scanf("%d", &value);
    while(low<=high){
      mid = ( low+high )/2;
      if(a[mid]==value)
      {
      printf("\nFound");
      return 0;
    }
    if(a[mid]>value)
    high = mid-1;
    else
    low = mid+1;
  }


              //  ## 2D ARRAY ##      ( 19 NOVEMBER )

    
    int m,n, i, j;
    scanf("%d %d", &m, &n);
    int s[m][n];
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &s[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", s[i][j]);
        }
        printf("\n");
    }


    int arr1[5][5], arr2[5][5];
    int r1, r2, col1, col2, i, j;

    scanf("%d %d %d %d", &r1, &col1, &r2, &col2);

    printf("Enter Matrix 1:\n");

    for(i=0; i<r1; i++) {
        for(j=0; j<col1; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("Enter Matrix 2:\n");

    for(i=0; i<r2; i++) {
        for(j=0; j<col2; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }

    printf("\nMatrix 1:\n");

    for(i=0; i<r1; i++) {
        for(j=0; j<col1; j++) {
            printf("%d ", arr1[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix 2:\n");

    for(i=0; i<r2; i++) {
        for(j=0; j<col2; j++) {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }


    int a[10][10], b[10][10], c[10][10];
    int i, j, r, col;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &col);

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n"); 2 2
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Third Matrix (Sum):\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }


                            //  {{{{[[[[multiplication of matrixs ...]]]]}}}}

     
    #include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns for the first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for the second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Error: Column of the first matrix must equal row of the second.\n");
        return 1;
    }

    int first[10][10], second[10][10], result[10][10];

    printf("\nEnter elements of matrix 1:\n");
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c1; ++j) {
            printf("Enter element a%d%d: ", i + 1, j + 1);
            scanf("%d", &first[i][j]);
        }
    }

    printf("\nEnter elements of matrix 2:\n");
    for (int i = 0; i < r2; ++i) {
        for (int j = 0; j < c2; ++j) {
            printf("Enter element b%d%d: ", i + 1, j + 1);
            scanf("%d", &second[i][j]);
        }
    }

    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            result[i][j] = 0;
        }
    }

    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            for (int k = 0; k < c1; ++k) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
    printf("\nOutput Matrix:\n");
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c2; ++j) {
            printf("%d  ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}

                   