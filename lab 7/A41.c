//Write a program to convert infix notation to postfix notation using stack.
#include<stdio.h>
#include<string.h>
#define n 100
char stack[n];
char infix[n];
int top = -1;

void push(char ch){
    top++;
    stack[top] = ch;
}

char pop(){
    top--;
    return stack[top+1];
}

int stack_precedence(char c){
    if(c == '+' || c == '-')
        return 2;
    else if(c == '*' || c == '/')
        return 4;   
    else if(c == '^')
        return 5;
    else if(c == '(')
        return 0; 
    else
        return 8; 

}

int input_precedence(char c){
    if(c == '+' || c == '-')
        return 1;
    else if(c == '*' || c == '/')
        return 3;   
    else if(c == '^')
        return 6;
    else if(c == '(')
        return 9;
    else if(c == ')')
        return 0;
    else    
        return 7;   

}

int r(char c){
    if(c == '+' || c == '-' || c == '*' || c == '/' || c =='^')
        return -1;
    else
        return 1;
}

void revpol(){
    int i = 0;
    int rank = 0;
    int j = 0;
    char polish[n];
    push('(');
    while(i < strlen(infix)){
        char next = infix[i];
        if(top < 0){
            printf("invalid");
            return;
        }
        while(stack_precedence(stack[top]) > input_precedence(infix[i])){
            char temp = pop();
            polish[j++] = temp;
            rank = rank + r(temp);
            if(rank < 1){
                printf("invalide");
                return;
            }
        }
        if(stack_precedence(stack[top]) != input_precedence(infix[i])){
            push(next);
        }
        else{
            pop();
            
        }
        i++;
    }
    polish[j] = '\0';
    if(top != -1 || rank != 1){
        printf("invalid");
    }
    else{
        printf("%s",polish);
    }
}

int main(){
    printf("enter string: ");
    gets(infix);
    strcat(infix,")");
    revpol();
}