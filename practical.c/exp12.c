
#include <stdio.h>
#include <math.h>
int main()
{
    int n, temp, digit, sum = 0, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    for (int x = n; x > 0; x = x / 10)
        count++;
   for (int x = n; x > 0; x = x / 10)
    {
        digit = x % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == temp)
        printf("%d is an Armstrong number", temp);
    else
        printf("%d is not an Armstrong number", temp);

    return 0;
}
