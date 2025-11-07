#include<stdio.h>
#define n 5
int s[n];
int top = -1;

void push(int x){
    if(top >= n-1){
        printf("stack overflow\n");
        return;
    }
    else{
        top++;
        s[top] = x;
    }
}

int pop(){
    if(top == -1){
        printf("stack underflow");
        return 0;
    }
    else{
        top--;
        return s[top+1];
    }
}

void display(){
    for(int i=top; i>=0; i--){
        printf("[%d]\n",s[i]);
    }
}

int peep(int num){
    if(top - num + 1 < 0){
        printf("stack underflow");
        return 0;
    }
    else{
        return s[top - num + 1];
    }
}

void change(int num, int changeNum){
    if(top - num + 1 < 0){
        printf("stack underflow");
        return;
    }else{
        s[top - num + 1] = changeNum;
    }
}

int main(){
    
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    change(3, 10);
    display();

    printf("%d\n",peep(4));
}