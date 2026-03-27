#include <stdio.h>

int main()
{

    int row, col;
    int sum = 0;

    printf("Enter row element :");
    scanf("%d", &row);

    printf("Enter col element :");
    scanf("%d", &col);

    int array[row][col];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Enter array element:[%d][%d]", i, j);
            scanf("%d", &array[i][j]);
        }

        printf("\n");
    }

    printf("\nBoundary elements:\n");

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
           if(i == 0 || i == 4 || j == 0 || j == 4)
            {
                printf("%d ", array[i][j]);

                sum += array[i][j];
            }

            else
            {

                printf(" ");
            }
        }

        printf("\n");
    }

    printf("\nSum of boundary element = %d", sum);

    return 0;
}
