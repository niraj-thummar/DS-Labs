/*. Valid Parenthesis Problem
Chef has a string which contains only the characters '{', '}', '[', ']', '(' and ')'.
Now Chef wants to know if the given string is balanced or not.
If is balanced then print 1, otherwise print 0.
A balanced parenthesis string is defined as follows:
• The empty string is balanced
• If P is balanced then (P), {P}, [P] is also balanced
• if P and Q are balanced PQ is also balanced
• "([])", "({})[()]" are balanced parenthesis strings
• "([{]})", "())" are not balanced.
Input Format:
The first line of the input contains a single integer T denoting the number of
test cases. The description of T test cases follows. The first and only line of
each test case contains a single string
Output Format:
For each test case, print a single line containing the answer.
Sample Example:
Output:
1
0
1
0
Input:
4
()
([)]
([{}()])[{}.]
[{{}]*/

#include<stdio.h>
#include<string.h>
#define n 100
char stack[n];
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
    printf("enter parenthesis string: ");
    gets(str);

    int value = 1;
    int i=0;
    while(str[i] != '\0'){
        while( str[i] == '(' ||  str[i] == '{' ||  str[i] == '['){
        push(str[i]);
        i++;
    }
    while( str[i] == ')' ||  str[i] == '}' ||  str[i] == ']'){
        if(str[i] == ')'){
            str[i] = '(';
        }
        if(str[i] == '}'){
            str[i] = '{';
        }
        if(str[i] == ']'){
            str[i] = '[';   
        }
        if(str[i] != pop()){
            value = 0;
            break;
        }
        i++;
    }
    }
   
    if(str[i] != '\0' || top != -1){
        value = 0;
    }
    if(value){
        printf("valid");
    }else{
        printf("invalid");
    }

}