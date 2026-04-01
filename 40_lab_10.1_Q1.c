
#include<stdio.h>

int findcode(int num);

int main(){

    

    int n,result;


    printf("Enter any number:");
    scanf("%d",&n);

    result = findcode(n);

    printf("cude is %d\n",result);


    return 0;
}


int findcode(int num){

    return num * num * num;
}