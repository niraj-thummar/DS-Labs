//Evaluate preafix
//Evaluate post fix expresion 
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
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

int evaluatePreFix(char str[]){
    int value, operand1, operand2, i=0;
    char temp;
     int len = strlen(str);

   for (i = len - 1; i >= 0; i--){
        temp = str[i];
        if(isdigit(temp)){
            push(temp - '0');
        }
        else{
            operand1 = pop();
            operand2 = pop();
            value = performOperation(operand1, operand2, temp);
            push(value);
        }
        temp = str[i];
    }
    return pop();
}


int main(){
    printf("Enter Prefix Expression: ");
    gets(str);

    printf("%d",evaluatePreFix(str));
    return 0;
}