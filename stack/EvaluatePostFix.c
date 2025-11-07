//Evaluate post fix expresion 
#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#define n 100
int stack[n];
char str[n];
int top = -1;


void push(int x){
    stack[++top] = x;
}

int pop(){
    return stack[top--];
}

int performOperation(int op1, int op2, int op){
    switch(op){
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
    }
}

int evaluatePostFix(char str[]){
    int value, operand1, operand2, i=0;
    char temp = str[i++];
    while(temp != '\0'){
        if(isdigit(temp)){
            push(temp - '0');
        }
        else{
            operand2 = pop();
            operand1 = pop();
            value = performOperation(operand1, operand2, temp);
            push(value);
        }
        temp = str[i++];
    }
    return pop();
}


int main(){
    printf("Enter postFix Expression: ");
    gets(str);

    printf("%d",evaluatePostFix(str));
    return 0;
}