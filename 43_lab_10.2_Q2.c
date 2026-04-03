// #include<stdio.h>

// int findsum(char str[]){

//     int count = 0;

//     for (int i = 0; str[i] != '\0'; i++)
//     {
//         count++;
//     }
//     return count;
// }

// int main(){

//     char str[100];

//     printf("Enter any string:");
//     scanf("%s",&str);

//     int length = findsum(str);

//     printf("length is :%d\n",length);

//     return 0;
// }

#include <stdio.h>

int findsum(char str[])
{

    int count = 0;

    for (int i = 0; str[i] != '\0';  i++)
    {
        count++;
    }

    return count;
}

int main()
{

    char str[50];

    printf("Enter any string :");
    scanf(" %[^\n]", str);

    int length = findsum(str);

    printf("Length of sum :%d", length);

    return 0;
}