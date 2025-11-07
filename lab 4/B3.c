//. Write a program to merge two unsorted arrays.
#include<stdio.h>
int main(){
    int arr1[] = {1,7,3,8,5,10};
    int arr2[] = {2,4,9,6};
    int size1 = sizeof(arr1)/sizeof(arr1[0]);
    int size2 = sizeof(arr2)/sizeof(arr2[0]);
    int newSize = size1 + size2;
    int newArray[newSize];
    for(int i=0; i<size1; i++){
        newArray[i] = arr1[i];
    }
    int k=0;
    for(int i=size1; i<newSize; i++){
        newArray[i] = arr2[k];
        k++;
    }

    for(int i=0; i<newSize-1; i++){
        for(int j=0; j<newSize-i-1; j++){
            if(newArray[j+1] < newArray[j]){
                int temp = newArray[j+1];
                newArray[j+1] = newArray[j];
                newArray[j] = temp;
            }
        }
    }

    for(int i=0; i<newSize; i++){
        printf("%d,",newArray[i]);
    }
    
    return 0;
}