#include <stdio.h>

int main()
{

    int row, sum = 0;
    float avg;

    printf("Enter array element:");
    scanf("%d", &row);

    int array[row];
    // int length = len(array[row]);

    for (int i = 0; i < row; i++)
    {
        printf("enter array[%d]: ", i);

        scanf("%d", &array[row]);
    }

    for (int i = 0; i < row; i++)
    {
        sum = sum + array[row];
    }

    avg = sum / row;

    printf("%f", avg);

    return 0;
}