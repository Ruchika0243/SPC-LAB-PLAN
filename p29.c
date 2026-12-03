#include <stdio.h>
struct Employee
{
    int empId;
    char name[30];
    float salary;
};
int main()
{
    struct Employee emp[5];
    int i;
    printf("Enter details of 5 employees:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].empId);
        printf("Enter Name: ");
        scanf("%s", emp[i].name);
        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d", emp[i].empId);
        printf("\nName: %s", emp[i].name);
        printf("\nSalary: %.2f\n", emp[i].salary);
    }
}

