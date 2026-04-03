// #include<stdio.h>

// int main(){

//     char str[100];

//     printf("Enter your string :");
//     scanf("%s",&str);

//     for (int  i = 0; str[i] != '\0'; i++)
//     {
//         if (str[i] >= 'a' && str[i] <= 'z')
//         {
//            str[i] = str[i] - 32;
//         }

//         else if (str[i] >= 'A' && str[i] <= 'Z')
//         {
//            str[i] = str[i] + 32;
//         }

//     }

//     printf("toggle case of string : %s\n",str);

//     return 0;
// }

#include <stdio.h>

int main()
{

    char str[50];
    int i;

    printf("Enter a string:");
    scanf("%[^\n]", &str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }

        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }

    printf("Total result :%s",str);

    return 0;
}