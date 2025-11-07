/*91. Write a program to implement Insertion Sort using Array.
*/
#include<stdio.h>
int main(){
    int n = 7;
    int arr[] = {4,3,10,9,22,11,200};

    for(int i=0; i<n-1; i++){
        for(int j=i+1; j>0; j--){
            if(arr[j] < arr[j-1]){
                int temp = arr[j];
                arr[j] = arr[j-1];
                arr[j-1] = temp;
            }
            else{
                break;
            }
        }
    }

    for(int i=0; i<n; i++){
        printf("%d, ",arr[i]);
    }
}