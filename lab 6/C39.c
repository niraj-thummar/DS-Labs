/*Merge Intervals Problem
Given a set of time intervals in any order, our task is to merge all overlapping
intervals into one and output the result which should have only mutually
exclusive intervals.
Sample Example-1:
Input: Intervals = {{1,3},{2,4},{6,8},{9,10}}
Output: {{1, 4}, {6, 8}, {9, 10}}
Explanation: Given intervals: [1,3],[2,4],[6,8],[9,10], we have only two overlapping
intervals here,[1,3] and [2,4]. Therefore we will merge these two and return [1,4],[6,8],
[9,10]
Sample Example-2:
Input: Intervals = {{6,8},{1,9},{2,4},{4,7}}
Output: {{1, 9}}*/
#include<stdio.h>
int main(){
    int arr[100][2], n;
    printf("enter number of interval: ");
    scanf("%d",&n);
 
    printf("enter values: \n");
    for(int i = 0; i<n; i++){
        scanf("%d %d",&arr[i][0], &arr[i][1]);
    }

    for(int i = 0; i<n-1; i++){
        for(int j = i+1; j<n; j++){
            if(arr[i][0] > arr[j][0]){
                int temp1 = arr[i][0];
                int temp2 = arr[i][1];
                arr[i][0] = arr[j][0];
                arr[i][1] = arr[j][1];
                arr[j][0] = temp1;
                arr[j][1] = temp2;
            }
            else if(arr[i][0] == arr[j][0]){
                if(arr[i][1] > arr[j][1]){
                    int temp = arr[i][1];
                    arr[i][1] = arr[j][1];
                    arr[j][1] = temp;
                }
            }
        }
    }

    int index = 0;
    for(int i = 1; i<n; i++){
        if(arr[index][1] >= arr[i][0]){
            if(arr[i][1] >= arr[index][1]){
                arr[index][1] = arr[i][1];
            }
        }
        else{
            index++;
            arr[index][0] = arr[i][0];
            arr[index][1] = arr[i][1];
        }
    }

    for(int i=0; i<=index; i++){
        printf("{%d , %d},",arr[i][0],arr[i][1]);
    }
    return 0;
}