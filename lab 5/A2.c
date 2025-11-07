//Read two matrices, first 3x2 and second 2x3, perform multiplication operation
//and store result in third matrix and print it
#include<stdio.h>
int main(){
    int row1 = 3, col1 = 2;
    int row2 = 2, col2 = 3;
    int arr1[row1][col1];
    int arr2[row2][col2];
    int arr3[row1][col2];

    for(int i=0; i<row1; i++){
        for(int j=0; j<col1; j++){
            printf("Enter value of array 1: ");
            scanf("%d",&arr1[i][j]);
        }
    }

    for(int i=0; i<row2; i++){
        for(int j=0; j<col2; j++){
            printf("Enter value of array 2: ");
            scanf("%d",&arr2[i][j]);
        }
    }
    
    int sum=0;
    for(int i=0; i<row1; i++){
        for(int j=0; j<col2; j++){
            arr3[i][j]=0;
            for(int k=0; k<row2; k++){
                sum += arr1[i][k] * arr2[k][j];
            }
            arr3[i][j] = sum;
            sum=0;
        }
    }

     for(int i=0; i<row1; i++){
        for(int j=0; j<col2; j++){
            printf("%d ",arr3[i][j]);
        }
        printf("\n");
    }
}