#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    char department[30];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i;

    printf("Enter details of 5 employees:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Department: ");
        scanf("%29s", e[i].department);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nDepartment: %s", e[i].department);
        printf("\nSalary: %.2f\n", e[i].salary);
    }

    return 0;
} 