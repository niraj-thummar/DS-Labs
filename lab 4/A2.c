//Write a program to delete a number from a given location in an array.
#include<stdio.h>
int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int size = 10;
    int index = 4;
    for(int i=index; i<size-1; i++){
        arr[i] = arr[i+1];
    }
    size--;
    for(int i=0; i<size; i++){
        printf("%d,",arr[i]);
    }
    return 0;
}