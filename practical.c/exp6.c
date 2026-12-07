#include <stdio.h>
int main() { 
int a = 20; float b = 10.5; double c = 25.6789; char ch = 'A';
short int x = 10;
long int y = 50000;
unsigned int z = 100;
printf("Integer = %d\n", a);
printf("Float = %.2f\n", b);
printf("Double = %.4lf\n", c);
printf("Character = %c\n", ch);
printf("\nSizes of Data Types:\n");
printf("int = %zu bytes\n", sizeof(a));
printf("float = %zu bytes\n", sizeof(b));
printf("double = %zu bytes\n", sizeof(c));
printf("char = %zu byte\n", sizeof(ch));
printf("short int = %zu bytes\n", sizeof(x));
printf("long int = %zu bytes\n", sizeof(y));
printf("unsigned int = %zu bytes\n", sizeof(z));
printf("\nArithmetic Operations:\n");
printf("Addition = %d\n", a + 10);
printf("Subtraction = %d\n", a - 10);
printf("Multiplication = %d\n", a * 2);
printf("Division = %d\n", a / 2);
printf("Modulus = %d\n", a % 3);
return 0;
}
