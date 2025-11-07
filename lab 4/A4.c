//7. Write a program to delete a number from an array that is already sorted in an
//ascending order.
#include<stdio.h>
int main(){
    int arr[100]  = {1,2,4,5,10,14,18};
    int size = 7;
    int deleteNum = 5;
    int start = 0;
    int end = size-1;
    int mid=0,index=0;
   while (start <= end) {
        mid = start + (end - start) / 2;
        if (arr[mid] == deleteNum) {
            index = mid;
            break;
        } else if (arr[mid] < deleteNum) {
            start = mid + 1;         
        } else {
            end = mid - 1;          
        }
    }

    for(int i=index; i<size-1; i++){
        arr[i] = arr[i+1];
    }
    size--;
    for(int i=0; i<size; i++){
        printf("%d,",arr[i]);
    }
    return 0;
}