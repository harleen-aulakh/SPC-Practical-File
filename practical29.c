/*Implement in C to store the information of five employees using both concepts i.e. 
array of structure and array within structure.*/
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
};

struct EmployeeArrays
{
    int id[5];
    char name[5][30];
    float salary[5];
};

int main()
{
    int i;

    /* 1. Array of structures */
    struct Employee emp[5];

    printf("Enter information for 5 employees (Array of Structures):\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &emp[i].id);
printf("Enter name: ");
        scanf("%29s", emp[i].name);

        printf("Enter salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\nEmployee details (Array of Structures):\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nID: %d", emp[i].id);
        printf("\nName: %s", emp[i].name);
        printf("\nSalary: %.2f\n", emp[i].salary);
    }

    /* 2. Arrays within a structure */
    struct EmployeeArrays data;

    printf("\nEnter information for 5 employees (Arrays within Structure):\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
 printf("Enter ID: ");
        scanf("%d", &data.id[i]);

        printf("Enter name: ");
        scanf("%29s", data.name[i]);

        printf("Enter salary: ");
        scanf("%f", &data.salary[i]);
    }

    printf("\nEmployee details (Arrays within Structure):\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nID: %d", data.id[i]);
        printf("\nName: %s", data.name[i]);
        printf("\nSalary: %.2f\n", data.salary[i]);
    }

    return 0;
}
