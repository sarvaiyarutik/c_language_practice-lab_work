#include<stdio.h>



int main(){

    int number;

    printf("Enter the array size:");
    scanf("%d",&number);

    int array[number];

    for (int  i = 0; i < number; i++)
    {
       printf("Enter array element :[%d]",i);
       scanf("%d",&array[i]);
    }
    
    int *ptr;

    int **chain;


    printf("Revers squared element \n");

    for (int i = number - 1; i >= 0; i--)
    {

        ptr = &array[i];
        chain = &ptr;

        printf("%d ",(**chain) * (**chain));
        
    }
    


    return 0;
}