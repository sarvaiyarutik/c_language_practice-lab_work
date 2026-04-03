
// #include<stdio.h>

// int findcode(int num);

// int main(){

    

//     int n,result;


//     printf("Enter any number:");
//     scanf("%d",&n);

//     result = findcode(n);

//     printf("cude is %d\n",result);


//     return 0;
// }


// int findcode(int num){

//     return num * num * num;
// }


#include<stdio.h>

int findsum(int num);

int main(){

    int number;

    printf("Enter any number:");
    scanf("%d",&number);

    int result = findsum(number);

    printf("Cube is %d\n",result);


    return 0;
}


int findsum(int num){

    return num * num * num;
}