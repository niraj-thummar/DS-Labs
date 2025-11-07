//. WAP to print Pascal triangle.
#include<stdio.h>
int main(){
    int row;

   printf("enter row: ");
   scanf("%d",&row);
   
   int arr[row][row];

   for(int i=0; i<row; i++){
    for(int j=0; j<=i; j++){
        if(j == 0 || j == i){
            arr[i][j] = 1;
        }
        else{
            arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
        }
    }
   }

   for(int i=0; i<row; i++){
    for(int j=0; j<row-i-1; j++){
        printf(" ");
    }
    for(int j=0; j<=i; j++){
        printf(" %d", arr[i][j]);
    }
    printf("\n");
   }
   return 0;
}