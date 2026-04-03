

#include <stdio.h>

int main()
{

    int n = 5;
    int i, j, k;

    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            printf("%d ", j);
        }

        for (int k = n-1; k < i; i++)
        {
            printf(" ");
        }

        for (int j = n; j >= 1; j--)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}