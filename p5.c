#include <stdio.h>
int globalVar = 100;    // Global variable
int main()
{
    int studentAge = 18;
    float percentage = 89.5;
    char grade = 'A';
    const int max = 100;   // Constant
    printf("Student Age = %d\n", studentAge);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Maximum Marks = %d\n", max);
    printf("Global Variable = %d\n", globalVar);
    
}
