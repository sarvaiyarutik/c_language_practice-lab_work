

// #include <stdio.h>

// int sum(int array[], int row){

//     int count = 0;

//     for (int  i = 0; i < row; i++)
//     {
//        count = count + array[i];
//     }
//     return count;
// }

// int main(){

//     int row;
   

//     printf("Enter number of rows:");
//     scanf("%d",&row);

//       int array[row];

//     for (int i = 0; i < row; i++)
//     {
//         printf("Enter array element:[%d]",i);
//         scanf("%d",&array[i]);
//     }
    

//     int result = sum(array,row);

//     printf("Sum of array element is :%d\n",result);

    

//     return 0;
// }

// #include<stdio.h>

// int check(int array[],int row){

//     int count = 0;

//     for (int i = 0; i < row; i++)
//     {
//        count = count + array[i];
//     }
    
//     return count;
// }

// int main(){

//     int row;

//     printf("entr row number :");
//     scanf("%d",&row);

//     int array[row];

//     for (int i = 0; i < row; i++)
//     {
//         printf("enter array element:[%d]",i);

//         scanf("%d",&array[i]);
//     }


//     int result = check(array,row);

//     printf("the sum of the array :%d",result);
    

//     return 0;
// }


#include<stdio.h>

int check(int array[],int size){

    int count = 0;

    for (int i = 0; i < size; i++)
    {
        count = count + array[i];
    }
    
    return count;

}


int main(){

    int row;

    printf("Enter array size:");
    scanf("%d",&row);

    int array[row];

    for (int i = 0; i < row; i++)
    {
        printf("Enter array element :[%d]",i);
        scanf("%d",&array[i]);
    }
    

    int result = check(array,row);

    printf("\nThe sum of the array :%d\n",result);  




    return 0;
}