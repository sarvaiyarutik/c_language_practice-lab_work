

#include <stdio.h>

int main()
{

    int row;

    printf("Enter array size:");

    scanf("%d", &row);

    int array1[row];

    for (int i = 0; i < row; i++)
    {
        printf("Enter array size[%d]: ", i);
        scanf("%d", &array1[i]);
    }

    for (int i = 0; i < row; i++)
    {
        printf("%d\n", array1[i]);
    }

    int array2[row];

    for (int i = 0; i < row; i++)
    {
        printf("Enter array size[%d]: ", i);
        scanf("%d", &array2[i]);
    }

    for (int i = 0; i < row; i++)
    {
        printf("%d\n", array2[i]);
    }

    int array3[row];

    for (int i = 0; i < row; i++)
    {
        array3[i] = array1[i] + array2[i];
    }

    printf("\n");

    for (int i = 0; i < row; i++)
    {
        printf("%d\n", array3[i]);
    }

    return 0;
}