//circular queue
#include<stdio.h>
#define n 10
int queue[n];
int start = 0, end = 0;
int size=0;

void offer(int data){
    if(size == n){
        printf("queue overflow");
        return;
    }
    queue[end++] = data;
    end %= n;
    size++;
}

int poll(){
    if(size == 0){
        printf("queue underflow");
        return 0;
    }
    int deleted = queue[start++];
    start %= n;
    size--;
    return deleted;
}

void display(){
    int i = start;
    do{
        printf("%d ",queue[i++]);
        i %= n;
    }while(i != end);
}

int peek(){
    return queue[start];
}

int main(){
     offer(2);
     offer(3);
     printf("%d\n",peek());
     display();
}