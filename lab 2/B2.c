//Read n numbers in an array then read two different numbers, replace 1st
//number with 2nd number in an array and print its index and final array.
#include<stdio.h>
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int size = 8;
    int num = 2;
    int newNum = 99, count=0;
    for(int i=0; i<size; i++){
        if(arr[i] == num){
            arr[i] = newNum;
            count++;
        }
    }
    if(count>0){
       for(int i=0; i<size; i++){
        printf("%d ",arr[i]);
    }
}
else{
    printf("number not found");
}
    
    return 0;
}