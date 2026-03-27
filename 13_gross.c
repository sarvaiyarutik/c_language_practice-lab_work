

#include <stdio.h>

int main()
{

    float baseSalary, grossSalary, HRA, DA, TA;

    printf("\nEnter baseSalary :");
    scanf("%f", &baseSalary);

    printf("\nEnter HRA :");
    scanf("%f", &HRA);

    printf("\nEnter DA :");
    scanf("%f", &DA);

    printf("\nEnter TA :");
    scanf("%f", &TA);

    grossSalary = baseSalary + (baseSalary * HRA / 100) + (baseSalary * DA / 100) + (baseSalary * TA / 100);

    printf("\n Gross salary: %.2f",grossSalary);

    return 0;
}