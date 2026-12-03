#include <stdio.h>
int main()
{
    int num, choice;
    printf("Enter a number: ");
    scanf("%d", &num);
    choice = (num > 0) ? 1 : (num < 0) ? 2 : 3;
    switch(choice)
    {
        case 1:
            printf("Positive Number");
            break;
        case 2:
            printf("Negative Number");
            break;
        case 3:
            printf("Zero");
            break;
    }
    
}
