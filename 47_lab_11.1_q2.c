
#include <stdio.h>


void swap(int *a,int *b){

    int team;
    team = *a;

    *a = *b;

    *b = team;

}

int main()
{

    int x, y;

    printf("Enter the value of X:");
    scanf("%d", &x);

    printf("Enter the value of Y:");
    scanf("%d", &y);

    printf("\nBefore  swapping:\n");

    printf("x = %d\n", x);
    printf("y = %d\n", y);


    swap(&x,&y);

    
    printf("\nAfter  swapping:\n");

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}