/*88. Write a program to implement a Binary Search using Array. (Iterative &
recursive)*/
#include<stdio.h>

int bS(int arr[],int s, int e, int target){
    int mid = (s + e)/2;
    if(arr[mid] == target){
        return mid;
    }
    else if(target < arr[mid]){
        return bS(arr, s, mid-1, target);
    }
    else{
        return bS(arr, mid+1,e,target);
    }
}

int main(){
    int n = 7;
    int arr[] = {4,5,8,9,10,12,20};
    printf("%d",bS(arr, 0, n, 3));
}
