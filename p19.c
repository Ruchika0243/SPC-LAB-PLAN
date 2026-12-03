#include <stdio.h>
void checkPrime(int num)
{
    int i, flag = 1;
    if(num <= 1)
        flag = 0;
    for(i = 2; i <= num/2; i++)
    {
        if(num % i == 0)
        {
            flag = 0;
            break;
        }
    }
    if(flag == 1)
        printf("%d ", num);
}
int main()
{
    int start, end, i;
    printf("Enter starting number: ");
    scanf("%d", &start);
    printf("Enter ending number: ");
    scanf("%d", &end);
    printf("Prime numbers between %d and %d are:\n", start, end);
    for(i = start; i <= end; i++)
    {
        checkPrime(i);
    }
}

