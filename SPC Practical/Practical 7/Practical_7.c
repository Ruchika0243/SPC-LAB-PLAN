#include <stdio.h>
int main()
{
    int a = 10, b = 5, c;
    // Arithmetic Operators
    printf("Arithmetic Operations:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    // Relational Operators
    printf("Relational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    // Logical Operators
    printf("Logical Operations:\n");
    printf("(a>b && b>0) = %d\n", (a > b && b > 0));
    printf("(a<b || b>0) = %d\n", (a < b || b > 0));
    // Assignment Operator
    c = a;
    printf("Assignment Operation:\n");
    printf("c = %d\n", c);
    // Increment and Decrement
    printf("Increment/Decrement Operations:\n");
    printf("++a = %d\n", ++a);
    printf("--b = %d\n", b--);
    /* Bitwise Operators */
    printf("Bitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
}

