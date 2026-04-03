

// #include<stdio.h>


// int main(){

//     char upprecase[50];
//     int i;

     
//     printf("Enter any string :");
//     scanf("%s",&upprecase);

//    for (int i = 0; upprecase[i] != '\0'; i++)
//    {
//       if(upprecase[i] >= 'a' && upprecase[i] <= 'z'){
//         upprecase[i] = upprecase[i] - 32;
//       }
//    }
   
//    printf("Uppercase string :%s\n",upprecase);

//     return 0;
// }



// #include<stdio.h>


// int main(){

//     char upprecase[100];

//     int i;

//     printf("Enter string:");

//     scanf("%[^\n]",&upprecase);

//     for (int i = 0; upprecase[i] != '\0'; i++)
//     {
//        if (upprecase[i] >= 'A' && upprecase[i] <= 'Z')
//        {
//          upprecase[i] = upprecase[i] + 32;
//        }
       
//     }
    
//     printf("total result :%s\n",upprecase);

//     return 0;
// }


#include<stdio.h>


// int main(){

//   char upprecase[50];
//   int i;

//   printf("Enter string:");
//   scanf("%[^\n]",upprecase);

//   for (int i = 0; upprecase[i] != '\0'; i++)
//   {
//      if (upprecase[i] >= 'a' && upprecase[i] <= 'z')
//      {
//        upprecase[i] = upprecase[i] - 32;
//      }
     
//   }

//   printf("Total result: %s\n",upprecase);
  

//   return 0;
// }



#include<stdio.h>


int main(){

  char lowercase[50];

  int i;

  printf("Enter string :");
  scanf("%[^\n]",lowercase);

  for (int i = 0; lowercase[i] != '\0'; i++)
  {
    if (lowercase[i] >= 'A' && lowercase[i] <= 'Z')
    {
      lowercase[i] = lowercase[i] + 32;
    }
    
  }
  
  printf("Total result :%s",lowercase);


  return 0;
}