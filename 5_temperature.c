

#include<stdio.h>


int main(){

    float converter,celsius;

    printf("The temperature in celsius :");
    scanf("%f",&converter);

    celsius = (9.0/5.0 * converter) + 32 ;

    printf("The temperature in Fahrenheit = %.1f", celsius);

    return 0;   
} 