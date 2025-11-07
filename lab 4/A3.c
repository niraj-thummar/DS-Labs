//Write a program to insert a number in an array that is already sorted in an
//ascending order.
#include<stdio.h>
int main(){
    int arr[100] = {10, 12, 23, 28, 30};
    int size = 5;
    int num = 15;
    int index;
    for(int i=0; i<size; i++){
          if(num < arr[i]){
            index = i;
            break;
          }
          else{
            index=size;
          }
    }
    if(index < size){
        for(int i=size-1; i>=index; i--){
        arr[i+1] = arr[i];
      }
    }
   
    arr[index] = num;
    size++;
    for(int i=0; i<size; i++){
        printf("%d,",arr[i]);
    }
    return 0;
}