/*4. Write a menu driven program to implement following operations on the Stack
using an Array
• PUSH, POP, DISPLAY
• PEEP, CHANGE*/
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
    int num;
    printf("enter number: ");
    scanf("%d",&num);
    while(num != -1){
         printf("enter which oparation you want to perform:\n"
            "1. push the element\n"
            "2. pop the element\n"
            "3. display the element\n" 
            "4. peep the element\n"
            "5. change the element\n");
    scanf("%d",&num);

    switch(num){
        case 1:
        {
            int data;
            printf("enter data: ");
            scanf("%d",&data);
            push(data);
        }
        break;

        case 2:
        pop();
        break;

        case 3:
        display();
        break;

        case 4:
        {
            int index;
            printf("enter index number from top: ");
            scanf("%d",&index);
            printf("your value is: %d",peep(index));
        }
        break;

        case 5:
        {
        int index;
        int newValue;
        printf("enter index from top: ");
        scanf("%d",&index);
        printf("enter new value: ");
        scanf("%d",&newValue);
        change(index, newValue);
        }
       
    }
    }
     return 0;
}