#include <stdio.h>
int main()
{
    int a, b, c, max;
    float f = 65.75;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
    printf("\ nType Casting:\n");
    printf("Float to Int = %d\n", (int)f);
    printf("Char to Int = %d\n", (int)ch);
    printf("Int to Float = %.2f\n", (float)a);
    
}
