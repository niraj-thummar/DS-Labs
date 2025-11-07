//. Read two 2x2 matrices and perform addition of matrices into third matrix and
//print it
#include<stdio.h>
int main(){
    int row = 2, col = 2, num;
    int sum=0;
    int arr1[row][col];
    int arr2[row][col];
    int arr3[row][col];
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            printf("Enter value of arr 1: ");
            scanf("%d",&arr1[i][j]);
        }
    }

     for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            printf("Enter value of arr 2: ");
            scanf("%d",&arr2[i][j]);
        }
    }

     for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            sum = arr1[i][j] + arr2[i][j];
            arr3[i][j] = sum;
        }
        sum=0;
    }

     for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
           printf("%d ",arr3[i][j]);
        }
        printf("\n");
    }
}
