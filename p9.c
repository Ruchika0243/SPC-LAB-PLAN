#include <stdio.h>
int main()
{
    float u, a, t, s;
    float V, T, H;
    float b, c, p;
    printf("Enter values of u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("Enter values of b, c and p: ");
    scanf("%f %f %f", &b, &c, &p);
    T = 2 * a + V * b + 9 * c;
    H = V * b * b + p * p;
    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", s);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
}
