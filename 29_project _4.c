

#include <stdio.h>

#include <string.h>

int main()
{

    char str[100];

    int i, j, count;

    int length = 0;

    printf("Enter any string:");
    scanf("%s", str);

    while (str[length] != '\0')
    {
        length++;
    }

    printf("frequency of each number:\n");

    for (i = 0; i < length; i++)
    {
        count = 1;
        
        if (str[i] == '0')
        {
            continue;
        }

        for ( j =i+ 1; j < length; j++)
        {
            if (str[i]==str[j])
            {
               count++;
               str[j] = '0';
            }
            
        }

        printf("%c => %d\n",str[i],count);
        
    }


    return 0;
}