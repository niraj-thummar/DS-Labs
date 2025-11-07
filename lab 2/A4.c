//Write a program to find position of the smallest number & the largest number
//from given n numbers.
#include<stdio.h>
int main(){
    int size = 8;
    int arr[] = {11,23,19,34,88,65,44,22};
    int max = arr[0];
    int min = arr[0];
    for(int i=0; i<size; i++){
        if(max < arr[i]){
            max = arr[i];
        }
        if(min > arr[i]){
           min = arr[i];
        }
    }
    printf("max = %d\n",max);
    printf("min = %d\n",min);
    return 0;
    
}