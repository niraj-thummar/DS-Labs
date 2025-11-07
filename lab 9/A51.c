//WAP to calculate the sum of n numbers using Pointer.
#include<stdio.h>
#include<stdlib.h>
int main(){
    int n = 10;
    int sum=0;
    int *ptr = (int*)malloc(sizeof(int)*n);

    for(int i=0; i<n; i++){
        printf("enter value: ");
        scanf("%d",(ptr+i));
    }

    for(int i=0; i<n; i++){
        sum += *(ptr + i);
    }

    printf("%d",sum);
}