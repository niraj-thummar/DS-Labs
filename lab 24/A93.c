/*93. Write a program to implement Merge Sort using Array.
*/
#include<stdio.h>

void merge(int arr[], int s, int m, int e){
    int mix[e - s + 1];
        int i = s;
        int j = m + 1;
        int k = 0;

        while(i <= m && j <= e){
            if(arr[i] <= arr[j]){
                mix[k++] = arr[i++];
            } else {
                mix[k++] = arr[j++];
            }
        }

        while(i <= m){
            mix[k++] = arr[i++];
        }
        while(j <= e){
            mix[k++] = arr[j++];
        }

        for(int p = 0; p < e-s+1; p++){
            arr[s + p] = mix[p];
        }

        
}

void mergeSort(int arr[], int s, int e){
    if(s >= e){
        return;
    }

    int mid = (s + e)/2;
    mergeSort(arr, s, mid);
    mergeSort(arr, mid+1, e);
    merge(arr, s, mid, e);
}
                                        
int main(){
    int arr[] = {4,6,2,3,34,12,10};
    mergeSort(arr, 0, 6);
    for(int i=0; i<7; i++){
            printf("%d,",arr[i]);
        }
}

