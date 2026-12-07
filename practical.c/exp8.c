
#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15;
    int max = (a > b) ? ((a > c) ? a : c) :
                       ((b > c) ? b : c);
    printf("Maximum Number = %d\n", max);
    float x = (float)a;
    int y = (int)12.5;
    char ch = (char)65;
    printf("Integer to Float = %.2f\n", x);
    printf("Float to Integer = %d\n", y);
    printf("Integer to Character = %c\n", ch);
    return 0;
}
