#include <stdio.h>
int x = 100;      // Global variable
void demo()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;
    printf("Auto Variable = %d\n", a);
    printf("Static Variable = %d\n", b);
    printf("Register Variable = %d\n", c);
    a++;
    b++;
    c++;
}
int main()
{
    extern int x;
    printf("Extern Variable = %d\n\n", x);
    printf("First Function Call:\n");
    demo();
    printf("\nSecond Function Call:\n");
    demo();
}
