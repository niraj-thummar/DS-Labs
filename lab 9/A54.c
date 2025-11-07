//WAP to check whether the string is Palindrome or not using Pointer. naman
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    int count = 0;
    char *str = malloc(sizeof(char)*100);
    printf("enter string: ");
    scanf("%s",str);
    
    for(int i=0; i<strlen(str)/2; i++){
       if(*(str+i) != *(str+strlen(str)-i-1)){
        count++;
       }
    }
    if(count == 0){
        printf("palindrom");
    }
    else{
        printf("not palindrom");
    }
    free(str);
}