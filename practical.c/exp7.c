#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Greater = %d\n", a > b);
    printf("Equal = %d\n", a == b);
    printf("AND = %d\n", a > 5 && b < 10);
    printf("OR = %d\n", a < 5 || b < 10);
    a += 2;
    printf("Assignment = %d\n", a);
    a++;
    printf("Increment = %d\n", a);
    a--;
    printf("Decrement = %d\n", a);
    printf("Bitwise AND = %d\n", 10 & 5);
    printf("Bitwise OR = %d\n", 10 | 5);
    printf("Bitwise XOR = %d\n", 10 ^ 5);
    return 0;
}
