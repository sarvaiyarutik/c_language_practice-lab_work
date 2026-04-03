
#include<stdio.h>


int main(){

    int j,k;

    for (int  i = 0; i <= 5; i++)
    {
       for (int j = 5; j >= i; j--)
       {
       printf("%d ",j % 2);
         
       }
       printf(" \n");
    }
    
    


    return 0;
}