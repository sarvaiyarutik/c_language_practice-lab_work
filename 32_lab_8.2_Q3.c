#include <stdio.h>

int main()
{

    int row, col, sum = 0;

    printf("Enter row element:");
    scanf("%d", &row);

    printf("Enter col element:");
    scanf("%d", &col);

    int array[row][col];

    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
        {
            printf("Enter array element :[%d][%d]", i, j);
            scanf("%d ", &array[i][j]);
        }

        printf("\n");
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < row; i++)
    {
        sum = sum + array[i][row - 1 - i];
    }

    printf("%d", sum);
    return 0;
}