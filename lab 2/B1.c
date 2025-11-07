//Write a program to find whether the array contains a duplicate number or not.
#include<stdio.h>
int isDuplicatePresent(int arr[], int size){
    
    for(int i=0; i<size-1; i++){
        for(int j=1; j<size; j++){
            if(arr[i] == arr[j]){
                return 1;
            }
        }
    }
    return -1;
}
int main(){
    int size = 7;
    int arr[] = {1,2,2,3,4,5,4};
   if(isDuplicatePresent(arr, size) == 1){
    printf("duplicate found");
   }
   else{
    printf("duplicate not found");
   }
    return 0;
}
