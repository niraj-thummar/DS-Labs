//Write a program to insert a number at a given location in an array
#include<stdio.h>
int main(){
   int arr[100] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14};
   int size = 14; 
   int pos = 6;
   int num = 25;
   for(int i=size-1; i>=pos; i--){
    arr[i+1] = arr[i];
   }
   arr[pos] = num;
   size++;
   for(int i=0; i<size; i++){
    printf("%d,",arr[i]);
   }
   return 0;
}


