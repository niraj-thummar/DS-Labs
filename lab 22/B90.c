//90. Write a program to implement Selection Sort using Array.
#include<stdio.h>
int main(){
    int n = 7;
    int arr[] = {4,3,10,9,22,11,200};

    for(int i=0; i<n-1; i++){
        int min = i;
        for(int j=i+1; j<n; j++){
            if(arr[min] > arr[j]){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    for(int i=0; i<n; i++){
        printf("%d, ",arr[i]);
    }
}