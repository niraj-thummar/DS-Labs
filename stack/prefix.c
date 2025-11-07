#include<stdio.h>
#include<string.h>
#define n 100
char str[n];
char stack[n];
char postfix[n];
int top = -1;
void reverse(char str[]){
    int len = strlen(str);
    for(int i = 0; i < len/2; i++){
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }

    for(int i = 0; i < len; i++){
        if(str[i] == '('){
            str[i] = ')';
        }
        else if(str[i] == ')'){
            str[i] = '(';
        }
    }
}

void push(char ch){
    top++;
    stack[top] = ch;
}

char peek(){
    if(top == -1){
        return '\0';
    }
    else{
        return stack[top];
    }
}

int priority(char ch){
    if(ch == '+' || ch == '-'){
        return 1;
    }
    else if(ch == '*' || ch == '/'){
        return 2;
    }
    else if(ch == '^'){
        return 3;
    }
    else{
        return -1;
    }
}

char pop(){
    if(top == -1){
        return '\0';
    }
    else{
        top--;
        return stack[top+1];
    }
}

void toPostFix(){
    int i = 0, j = 0;
    while(str[i] != '\0'){
        char ch = str[i];
        if(ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9'){
        postfix[j] = ch;
        j++;
        }

        else if(ch == '('){
            push(str[i]);
        }
        else if(ch == ')'){
            while(top != -1 && peek() != '('){
               postfix[j] = pop();
               j++;
            } 
            pop();
        }
        else{
            while(top != -1 && priority(ch) <= priority(stack[top])){
                postfix[j] = pop();
                j++;
            }
            push(ch);
        }
        i++;
    }

    while(top != -1){
        postfix[j] = pop();
        j++;
    }
    postfix[j] = '\0';
}

int main(){
    printf("enter string: ");
    gets(str);

    reverse(str);
    toPostFix();
    reverse(postfix);
    printf("%s",postfix);
    return 0;
}