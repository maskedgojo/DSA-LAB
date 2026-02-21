#include <stdio.h>

struct employeeDatabase
{
    int id;
    char name[100];
    char des[100];
    float salary;
    float hra;
    float da;
    float grsalary;
};

float grossSalary(int base, int hra, int da)
{
    return (base * (1 + hra / 100.0 + da / 100.0));
}

int main()
{

    int n;
    printf("Enter number of Employees: ");
    scanf("%d", &n);

    struct employeeDatabase employee[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter Details for employee %d :-\n", i + 1);
        printf("ID: ");
        scanf("%d", &employee[i].id);
        printf("Name: ");
        scanf("%s", &employee[i].name);
        printf("Designation: ");
        scanf("%s", &employee[i].des);
        printf("Salary: ");
        scanf("%f", &employee[i].salary);
        printf("hra%: ");
        scanf("%f", &employee[i].hra);
        printf("da%: ");
        scanf("%f", &employee[i].da);
    }

    printf("\nEmployee Information:");

    for (int i = 0; i < n; i++)
    {

        printf("\n\n");
        printf("Employee ID: %d\n", employee[i].id);
        printf("Name: %s\n", employee[i].name);
        printf("Designation: %s\n", employee[i].des);
        printf("Salary: %.2f\n", employee[i].salary);
        printf("HRA%: %.2f%\n", employee[i].hra);
        printf("DA: %.2f%\n", employee[i].da);
        printf("Gross Salary: %.2f\n", grossSalary(employee[i].salary, employee[i].hra, employee[i].da));
    }

    return 0;
}