#include <stdio.h>

int main()
{
    char letter[5];

    for (int i = 0; i < 5; i++)
    {
        scanf(" %c", &letter[i]); 
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%c", letter[i]);
    }

    return 0;
}