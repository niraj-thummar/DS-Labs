//. WAP to find the largest element in the array using Pointer
#include<stdio.h>
#include<stdlib.h>
int main(){
    int size = 10;
    int *ptr = (int*)malloc(sizeof(int)*size);
    for(int i=0; i<size; i++){
        printf("enter value: ");
        scanf("%d",(ptr+i));
    }
    int max = *(ptr);

    for(int i=0; i<size; i++){
        if(max < *(ptr+i)){
            max = *(ptr+i);
        }
    }
    printf("max = %d",max);
    free(ptr);
    return 0;
}