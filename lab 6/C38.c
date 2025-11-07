/*38. Removing starts from a string Problem
You are given a string s, which contains stars *. In one operation, you can:
Choose a star in s. Remove the closest non-star character to its left, as well as
remove the star itself. Return the string after all stars have been removed.
Note :
• The input will be generated such that the operation is always possible.
• It can be shown that the resulting string will always be unique.
Sample Example-1:
Input: s = "leet**cod*e".
Output: "lecoe"
Sample Example-2:
Input: s = "erase*****"
Output: ""*/
#include<stdio.h>
#include<string.h>
#define n 100
int top = -1;
char stack[n];
char str[n];


void push(char ch){
    top++;
    stack[top] = ch;
}

char pop(){
    top--;
    stack[top+1];
}

void printStr(){
    int i = 0;
    while(i <= top){
        printf("%c",stack[i]);
        i++;
    }
}

int main(){
    printf("Enter string: ");
    gets(str);
    int i = 0;

    while(str[i] != '\0'){
        if(str[i] == '*'){
            pop();
        }
        else{
            push(str[i]);
        }
        i++;
    }
    printStr();
}