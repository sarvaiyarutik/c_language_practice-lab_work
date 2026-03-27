
#include <stdio.h>

int main(){

    float P, R, T, SI;

    printf("Enter your Amount:");
    scanf("%f",&P);

    printf("Enter your Rate:");
    scanf("%f",&R);

    printf("Enter your TIme:");
    scanf("%f",&T);

    SI = (P*R*T)/100;

    printf("Simple interest=%.2f",SI);

     return 0;
}