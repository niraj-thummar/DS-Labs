#include <stdio.h>
#include <string.h>
#define n 100

char stack[n];
char str[n];
char postfix[n];
int top = -1;

void push(char ch) {
    if (top < n - 1) {
        top++;
        stack[top] = ch;
    }
}

char pop() {
    if (top == -1) {
        return '\0';
    }
    top--;
    char ch = stack[top+1];
    return ch;
}

char peek() {
    if (top == -1) {
        return '\0';
    }
    return stack[top];
}

int priority(char c) {
    if (c == '^'){
        return 3;
    }
    else if (c == '*' || c == '/'){
        return 2;
    }
    else if (c == '+' || c == '-') {
        return 1;
    }
    else{
        return -1;
    }
}

void toPostfix() {
    int i = 0, j = 0;
    while (str[i] != '\0') {
        char ch = str[i];

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9') ) {
            postfix[j] = ch;
            j++;
        }
       
        else if (ch == '(') {
            push(ch);
        }
        
        else if (ch == ')') {
            while (top != -1 && peek() != '(') {
                postfix[j] = pop();
                j++;
            }
            pop(); 
        }
        
        else {
            while (top != -1 && priority(ch) <= priority(peek())) {
                postfix[j] = pop();
                j++;
            }
            push(ch);
        }

        i++;
    }

   
    while (top != -1) {
        postfix[j] = pop();
        j++;
    }

    postfix[j] = '\0'; 

    printf("Postfix: %s\n", postfix);
}

int main() {
    printf("Enter infix string: ");
    gets(str);

    toPostfix();

    return 0;
}
