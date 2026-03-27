
#include <stdio.h>

int main()
{

    int row, col,sum = 0;

    float avg;

    printf("Enter row element:");
    scanf("%d", &row);

    printf("Enter col element:");
    scanf("%d", &col);

    int array1[row][col];

    for(int i = 0; i < row; i++){

        for (int j = 0; j < col; j++)
        {
            printf("Enter your element:[%d][%d]",i,j);
            scanf("%d",&array1[i][j]);
        }
        
    }
    
   for (int i = 0; i < row; i++)
   {
      for(int j = 0; j < col; j++){

        printf("%d",array1[i][j]);

        sum = sum + array1[i][j];


      }

      printf("\n");
   }


   avg = sum / (row * col);
   
   printf("avg in array: %f",avg);
    return 0;
}