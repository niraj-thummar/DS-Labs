//. Write a program to calculate sum of numbers from m to n.
#include<stdio.h>
int main(){
    int m, n,sum=0;
    printf("enter value of m: ");
    scanf("%d",&m);
    printf("enter value of n: ");
    scanf("%d",&n);
    int size = n-m+1;
    int arr[size];
    for(int i=0; i<size; i++){
        arr[i] = m; 
        m++;
    }
    
    for(int i=0; i<size; i++){
        sum += arr[i];
    }
    printf("%d",sum);
    return 0;
}