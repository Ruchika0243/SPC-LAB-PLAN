#include <stdio.h>
int main()
{
    int num, temp, count = 0;
    int reverse = 0;
    printf("Enter the number: ");
    scanf("%d", &num);
    temp = num;
    while(num > 0)
    {
        int a = num % 10;
        reverse = reverse * 10 + a;
        count++;
        num = num / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse number = %d", reverse);
    return 0;
}

