

#include <stdio.h>

int main()
{

    float baseSalary, grossSalary, HRA, Da, TA;

    printf("base salary :");
    scanf("%f",&baseSalary);

    printf("enter your  hra ");
    scanf("%f",&HRA);

    printf("enter your da");
    scanf("%f",&Da);

    printf("enter your da");
    scanf("%f", &TA);

    grossSalary = baseSalary +(baseSalary * HRA / 100 ) + (baseSalary * Da / 100) + (baseSalary * TA / 100);

    printf("Total grossSalary : Rs. %.1f", grossSalary);

    return 0;
}