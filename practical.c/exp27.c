#include <stdio.h>
int main()
{
    int marks[5], i, total = 0;
    int highest, lowest;
    float average;
    printf("Enter marks of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    highest = lowest = marks[0];
    for(i = 1; i < 5; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];
       if(marks[i] < lowest)
            lowest = marks[i];
    }
   average = total / 5.0;
   printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);
    return 0;
}

