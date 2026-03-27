#include<stdio.h>

int main() {

    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");    
    scanf("%d", &num2);

    // Arithmetic Operators
    printf("\n--- Arithmetic Operators ---\n");
    printf("Addition: %d\n", num1 + num2);
    printf("Subtraction: %d\n", num1 - num2);
    printf("Multiplication: %d\n", num1 * num2);
    printf("Division: %d\n", num1 / num2);
    printf("Modulus: %d\n", num1 % num2);

    // Relational Operators
    printf("\n--- Relational Operators ---\n");
    printf("num1 > num2 : %d\n", num1 > num2);
    printf("num1 < num2 : %d\n", num1 < num2);
    printf("num1 == num2 : %d\n", num1 == num2);
    printf("num1 != num2 : %d\n", num1 != num2);

    // Logical Operators
    printf("\n--- Logical Operators ---\n");
    printf("(num1 > 0 && num2 > 0) : %d\n", (num1 > 0 && num2 > 0));
    printf("(num1 > 0 || num2 > 0) : %d\n", (num1 > 0 || num2 > 0));
    printf("!(num1 > num2) : %d\n", !(num1 > num2));

    return 0;
}
