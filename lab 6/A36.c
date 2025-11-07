/*Write a program to determine if an input character string is of the form a^i b^i
where i >= 1 i.e., Number of ‘a’ should be equal to number of ‘b’.*/
#include<stdio.h>
#include<string.h>
#define n 100
int stack[n];
char str[n];
int top = -1;

void push(char ch){
    stack[++top] = ch;
}

char pop(){
    top--;
    return stack[top+1];
}

int main(){
    int i = 0;
    int value = 1;
    printf("enter string: ");
    gets(str);

    while(str[i] == 'a'){
        push('a');
        i++;
    }
    
    if (str[i] == '\0') {
        value = 0;
    }
    
    while(str[i] == 'b'){
        if(pop() != 'a'){
            value = 0;
            break;
        }
        i++;
    }

    if(str[i] != '\0'){
        value = 0;
    }
    else if(top != -1){
        value = 0;
    }
   
    if(value && i >= 1){
        printf("valide string");
    }
    else{
        printf("invalid string");
    }
    return 0;
}
