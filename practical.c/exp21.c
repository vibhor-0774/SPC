#include<stdio.h>
int main()
{
    int i;
    printf("Break:\n");
    for(i = 1; i <= 5; i++)
    {#include <stdio.h>

        if(i == 4)
            break;
            printf("%d ", i);
    }
    printf("\nContinue:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }
     printf("\nGoto:\n");
    i = 1;

start:
    printf("%d ", i);
    i++;
    if(i <= 5)
        goto start;
         return 0;
}

