
// #include <stdio.h>
// #include<string.h>

// int main()
// {

//     char save_email[100] = "sarvaiyarutik@gmail.com";

//     char save_password[100] = "rutik1234";

//     char email[100];
//     char password[100];

//     printf("Enter your email:");
//     scanf("%s", &email);

//     printf("Enter your password:");
//     scanf("%s", &password);

//     if (strcmp(email,save_email) == 0 && strcmp(password,save_password) == 0)
//     {
//         printf("Login Successful....\n");
//     }

//     else{
//         printf("Login failed! Invalid email or password. \n");
//     }

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// int main()
// {

//     char save_email[100] = "rutik1818@gmail.com";

//     char save_password[100] = "rutil1234";

//     char email[100];
//     char password[100];

//     printf("Enter your email:");
//     scanf("%s",email);

//     printf("Enter your password:");
//     scanf("%s",password);

//     if (strcmp(email,save_email)==0 && strcmp(password,save_password) == 0)
//     {
//         printf("Login Successful.....\n");
//     }
//     else{
//         printf("Login failed! Invalid email and password.\n");
//     }

//     return 0;
// }

// #include <stdio.h>
// #include <string.h>

// int main()
// {

//     char save_email[50] = "rutik1818@gmail.com";

//     char save_password[50] = "1818@rutik";

//     char email[50];
//     char password[50];

//     printf("Enter your email:");
//     scanf("%s", email);

//     printf("Enter your password:");
//     scanf("%s", password);

//     if (strcmp(email,save_email)== 0 && strcat(password,save_password) == 0)
//     {
//        printf("Login successful....");
//     }
//     else{
//         printf("Login failed! Invalid email and password.\n");
//     }

//     return 0;
// }

#include <stdio.h>

#include <string.h>

int main()
{

    char save_email[50] = "sarvaiyarutik@gmail.com";

    char save_password[50] = "rutik1818";

    char email[50];

    char password[50];

    printf("Enter your email:");
    scanf("%s", email);

    printf("Enter your password:");
    scanf("%s", password);

    if (strcmp(email,save_email) == 0 && strcmp(password,save_password) == 0)
    {
         printf("Login successful....");
    }

    else{
        printf("Login failed! Invalid email and password.\n");
    }
    

    return 0;
}