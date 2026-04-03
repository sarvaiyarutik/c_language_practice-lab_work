
// #include<stdio.h>

// void check(int num);

// int main(){

//     int number;

//     printf("Enter ary number:");
//     scanf("%d",&number);

//     check(number);

//     return 0;
// }

// void check(int num)
// {

//     if (num % 15 == 0)
//     {
//         printf("The given number is divisible by both 3 & 5.\n");
//     }
//     else{
//         printf("The given number is not divisible by both 3 & 5.\n");
//     }

// }

// #include <stdio.h>

// void a(int num);

//     int main()
// {

//     int number;

//     printf("enter number:");
//     scanf("%d", &number);

//     a(number);

//     return 0;
// }


// void a(int num){

//     if(num % 15 == 0){
//         printf("The given number is divisible by both 3 & 5.\n");
//     }
//     else{
//         printf("The given number is not divisible by both 3 & 5.\n");
//     }

// }

#include<stdio.h>

void findsum(int num){

    if (num % 2 == 0)
    {
       printf("The given number is divisible by both 3 & 5.\n");
    }
    else{
        printf("The given number is not divisible by both 3 & 5.\n");
    }

}


int main(){

    int number;

    printf("Enter any number:");
    scanf("%d",&number);

    findsum(number);



    return 0;
}