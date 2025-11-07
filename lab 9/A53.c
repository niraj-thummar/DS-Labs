//. WAP to sort the array elements using Pointer
#include<stdio.h>
#include<stdlib.h>
int main(){
    int size = 10;
    int *ptr = (int*)malloc(sizeof(int)*size);
    for(int i=0; i<size; i++){
        printf("enter value: ");
        scanf("%d",(ptr+i));
    }
    for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(*(ptr+i) > *(ptr+j)){
                int temp = *(ptr+i);
                *(ptr+i) = *(ptr+j);
                *(ptr+j) = temp;
            }
        }
    }

    for(int i=0; i<size; i++){
        printf("%d,",*(ptr+i));
    }
    free(ptr);
    return 0;
}