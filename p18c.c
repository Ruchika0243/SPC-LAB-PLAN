#include <stdio.h>
int main()
{
    int i;
    printf("Using continue:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }
    printf("\n\nUsing break:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 4)
            break;
        printf("%d ", i);
    }
    printf("\n\nUsing goto:\n");
    goto label;
    printf("This line will not execute");
label:
    printf("Goto Executed");
  }

