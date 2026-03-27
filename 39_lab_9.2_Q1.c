

// #include <stdio.h>

// int main()
// {

//     char password[100];

//     int i = 0, char_number = 0, digit_number = 0, spacial_number = 0;

//     printf("Enter your password:");
//     scanf("%s", password);

//     while (password[i] != '\0')
//     {
//         if (password[i] >= 'A' && password[i] <= 'Z' || password[i] >= 'a' && password[i] <= 'z')
//         {
//             char_number++;
//         }
//         else if (password[i] >= '0' && password[i] <= '9')
//         {
//             digit_number++;
//         }
//         else
//         {
//             spacial_number++;
//         }

//         i++;
//     }

//     if (i >= 6 && char_number > 0 && digit_number > 0 && spacial_number > 0)
//     {
//         printf("Your password is strong.\n");
//     }
//     else
//     {
//         printf("Your password is not strong.\n");
//     }

//     return 0;
// }

#include <stdio.h>

int main()
{

    char password[100];

    int i = 0, char_count = 0, digit_count = 0, spacial_count = 0;

    printf("Enter your password:");
    scanf("%s", password);

    while (password[i] != '\0')
    {
        if (password[i] >= 'A' && password[i] <= 'Z' || password[i] >= 'a' && password[i] <= 'z')
        {
            char_count++;
        }

        else if (password[i] >= '0' && password[i] <= '9')
        {
            digit_count++;
        }
        else
        {

            spacial_count++;
        }
        i++;
    }

    if (i >= 6 && char_count > 0 && digit_count > 0 && spacial_count > 0)
    {
        printf("Your password is strong.\n");
    }
    else
    {
        printf("Your password is not strong.\n");
    }

    return 0;
}