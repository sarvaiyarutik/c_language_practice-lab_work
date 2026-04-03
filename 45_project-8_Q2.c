

#include <stdio.h>

void findCube(int *ptr, int row)
{

    for (int i = 0; i < row; i++)
    {
        printf("%d ", (*ptr) * (*ptr) * (*ptr));

        ptr++;
    }

    
    for (int i = 0; i < row; i++)
    {
        printf("\n%d ", (*ptr) * (*ptr) * (*ptr));

        ptr++;
    }
}

int main()
{

    int row;

    printf("Enter array size:");
    scanf("%d", &row);

    int array[row][row];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("Enter array element[%d][%d]:", i, j);
            scanf("%d", &array[i][j]);
        }
    }

    printf("\n cube of the element\n");

    findCube(&array[0], row);

    return 0;
}