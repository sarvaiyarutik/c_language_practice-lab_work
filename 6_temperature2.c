


#include<stdio.h>

int main(){
      
    float a , b ;
    
    printf("The temperature in celsius :");

    scanf("%f",&a);

    b = (9.0/5.0 * a) + 32 ;

    printf("The temperature in Fahrenheit = %.1f", b);

    return 0;
}
