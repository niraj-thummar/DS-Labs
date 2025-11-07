// 94. Write a program to implement Quick Sort using Array.
#include<stdio.h>

void quick(int arr[], int low, int high){
    if(low >= high){
        return;
    }
    int s = low;
    int e = high;
    int mid = (s+e)/2;
    int pivot = arr[mid];

    while(s <= e){
        while(arr[s] < pivot){
            s++;
        }
        while(arr[e] > pivot){
            e--;
        }
        if(s <= e){
            int temp = arr[e];
            arr[e] = arr[s];
            arr[s] = temp;
            s++;
            e--;
        }
    }
    quick(arr, low, e);
    quick(arr, s, high);
}

int main(){
    int arr[] = {5,4,3,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    quick(arr, 0, n-1);
    for(int i=0; i<n; i++){
        printf("%d, ",arr[i]);
    }
    return 0;
}