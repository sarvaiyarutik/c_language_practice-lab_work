
#include <stdio.h>

int main()
{

    int row, col;

    printf("Enter row element:");
    scanf("%d", &row);

    printf("Enter col element:");
    scanf("%d", &col);

    int array1[row][col];

    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
        {

            printf("Enter array element:[%d][%d]", i, j);
            scanf("%d", &array1[i][j]);
        }

        printf("\n");
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", array1[i][j]);
        }

        printf("\n");
    }

    int array2[row][col];

    for (int i = 0; i < row; i++)
    {

        for (int j = 0; j < col; j++)
        {

            printf("Enter array element:[%d][%d]", i, j);
            scanf("%d", &array2[i][j]);
        }

        printf("\n");
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", array2[i][j]);
        }

        printf("\n");
    }

    // addition

    int array3[row][col];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++){

            array3[i][j] = array1[i][j] + array2[i][j];
        }

        printf("\n");
    }

    for (int  i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ",array3[i][j]);
        }
       
    }
    

    return 0;
}