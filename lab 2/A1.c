//. Write a program to read and display n numbers using an array.
#include<stdio.h>
int main(){
    int n;
    printf("Enetr size: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        printf("enter element: ");
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<n; i++){
        printf("%d,",arr[i]);
    }
    return 0;
}