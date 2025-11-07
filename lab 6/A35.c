/*How stack can be used to recognize strings aca, bcb, abcba, abbcbba? Write a
program to solve the above problem.*/
#include<stdio.h>
#define n 100
char stack[n];
int top = -1;

void push(char ch){
    if(top >= n-1){
        printf("stack overflow");
        return;
    }
    else{
        top++;
        stack[top] = ch;
    }
}

char pop(){
    if(top == -1){
        printf("stack underflow");
        return '\0';
    }
    else{
        top--;
        return stack[top+1];
    }
}
int main(){
    char str[100];
    int i=0;

    printf("enter string: ");
    gets(str);

    push('c');

    char ch = str[i];
    i++;
    while(ch != 'c'){
        if(ch ==' '|| ch=='\n'|| ch=='\0'){
            printf("invalide string\n");
            return 0;
        }
        push(ch);
        ch = str[i];
        i++;
    }

    ch = str[i];
    i++;
    while(stack[top] != 'c'){
        char temp = pop();
        if(ch != temp){
            printf("Invalide string");
            return 0;
        }
        ch = str[i];
        i++;    
    }

     if(ch == ' ' || ch == '\n' || ch == '\0') {
        printf("valide string\n");
    } else {
        printf("invalide string\n");
    }
    return 0;
}