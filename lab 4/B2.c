//Write a program to delete duplicate numbers from an array.
#include<stdio.h>
int main(){
    int arr[100] = {7,1,3,3,7,1,4,2,3,2,6,7,1};
    int size = 13;
    for(int i=0; i<size-1; i++){
        for(int j=i+1; j<size; j++){
            if(arr[i] == arr[j]){
                for(int k=j; k<size-1; k++){
                    arr[k] = arr[k+1];
                }
                size--;
                j--;
            }
        }
    }
    for(int i=0; i<size; i++){
        printf("%d,",arr[i]);
    }
}