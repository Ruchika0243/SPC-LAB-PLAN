#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 12.5;
    char ch = 'A';
    double d = 123.456;
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu bytes\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    }
