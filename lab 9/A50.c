//WAP to get and print the array elements using Pointer
#include<stdio.h>
#include<stdlib.h>
int main(){
    int size = 4;
    int *ptr = (int*)malloc(sizeof(int)*size);
    for(int i=0; i<size; i++){
        printf("enter your value: ");
        scanf("%d",ptr+i);
    }

    for(int i=0; i<size; i++){
        printf("%d\n",*(ptr+i));
    }
}