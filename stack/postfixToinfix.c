#include<stdio.h>
#include<string.h>
#define n 100
char str[n];
char stack[n][n];
int top = -1;

void push(char *s){
    top++;
    strcpy(stack[top], s);
}

char * pop(){
    top--;
    return stack[top+1];
}

void infix(){
    char temp[n];
    for(int i=0; i<strlen(str); i++){
        char ch = str[i];
        if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')){
            char op[2];
            op[0] = ch;
            op[1] = '\0';
            push(op);
        }
        else{
            char *t1 = pop();
            char *t2 = pop();
            sprintf(temp, "(%s%c%s)", t2, ch, t1);
            push(temp);
        }
    }
    printf("%s",stack[top]);
}
int main(){
    printf("enter postfix: ");
    gets(str);
    infix();
    return 0;
}