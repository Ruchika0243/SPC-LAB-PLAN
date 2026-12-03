#include <stdio.h>
#include<math.h>
 int main()
{
    int num;
    int digit=0;
    scanf("%d", &num);
    int temp = num;
    int original = num;

    while(num>0)
    {
        digit++;
        int r= num % 10;
        num = num/10;
 }
    int sum=0;
    while(temp>0)
    {
        int r =  temp%10;
         sum=  sum +(int)pow(r, digit);
         temp = temp/10;
 }
    printf("%d\n", sum);
    if(original == sum) {
        printf("number is armstrong");
    }
  else{
        printf("number is not armstrong");
    }
}


