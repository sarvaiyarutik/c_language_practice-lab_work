

#include<stdio.h>


int main(){

    int row;

    printf("Enter array element:");
    scanf("%d",&row);

    int array[row];

    for (int i = 0; i < row; i++)
    {
        printf("Enter array [%d]",i);
        scanf("%d",&array[i]);
    }
    
    printf("length of the array%d",row);

    return 0;
}