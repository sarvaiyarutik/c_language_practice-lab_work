// #include <stdio.h>

// int main(){

//     char str[50];
//     char *ptr;
//     int length = 0;


//     printf("Enter any string :");
//     scanf("%[^\n]", str);

//     ptr = str;

//     while (*ptr != '\0' && *ptr != '\0')
//     {
//        length++;
//        ptr++;
//     }
    


//     printf("length of the string =%d\n", length);

//     return 0;
// }

#include <stdio.h>

int main(){

    char str[100];
    char *ptr;
    int length = 0;


    printf("Enter your string: ");
    scanf("%[^\n]",str);


    ptr = str;

    while (*ptr != '\0')
    {
        length++;
        ptr++;

    }
    

    printf("Length of the string = %d\n",length);



    return 0;
}