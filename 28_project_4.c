
#include<stdio.h>
#include<string.h>


int main(){

    char str[100],rev[100];
    int length = 0, i;

    printf("Enter any string :");
    scanf("%s",&str);

   while (str[length] != '\0')
   {
     length++;
   }

   for (int  i = 0; i < length; i++)
   {
     rev[i] =   str[length-1-i];
   }

   rev[length] = '\0';
   

   if(strcmp(str,rev) == 0){
     printf("The given string is a Palindrome.\n");
   }

   else{
    printf("The given string is NOT a Palindrome.\n");
   }
   

    return 0;
}

