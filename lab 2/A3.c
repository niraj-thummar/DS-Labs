//Write a program to calculate average of first n numbers.
#include<stdio.h>
int main(){
    int sum=0;
    int n;
    printf("Enter size: ");
    scanf("%d",&n);
    for(int i=1; i<=n;  i++){
        sum += i;
    }
    printf("%f",(float)sum/n);
}