#include <stdio.h>
int main() {
    char ch[50];
    int age;
    float a,b,c;
    printf("Enter name:\n");
    scanf("%s",ch);
    printf("Enter age:\n");
    scanf("%d",&age);
    printf("Enter marks in 3 subjects:\n");
    scanf("%f %f %f",&a,&b,&c);
    printf("Details\n");
    printf("Name: %s\n",ch);
    printf("Age: %d\n",age);
    printf("Marks: %.2f %.2f %.2f",a,b,c);

  }
