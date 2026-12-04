#include<stdio.h>
int main(){

    int marks[5], i;
    int pass = 0, total = 0;
    float average;

    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);

        total = total + marks[i];

        if(marks[i] >= 35)
        {
            pass++;
        }
    }

    average = total / 5.0;

    printf("Total pass students = %d\n", pass);
    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", average);


    int capacity, rounds;
    int leaving, joining;
    int players = 0;

    scanf("%d", &capacity);
    scanf("%d", &rounds);

    for(int i = 0; i < rounds; i++)
    {
        scanf("%d %d", &leaving, &joining);

        players = players - leaving + joining;
    }

    printf("%d", players);


    int remaining_distance;
    int total_distance = 0;
    int step;

    scanf("%d", &remaining_distance);

    if (remaining_distance > 0) {
        while (remaining_distance > 0) {
            step = remaining_distance / 2;

            if (step == 0) {
                break;
            }

            total_distance += step;

            
            remaining_distance = step;
        }
    }
    printf("%d\n", total_distance);


return 0;
}
 