//DEQueue
#include<stdio.h>
#include<stdlib.h>
#define n 10
int queue[n];
int size = 0, start = 0, end = 0;

void EnQueueLast(int data){
    if(size == n){
        printf("Queue Overflow! ");
        return;
    }
    queue[end++] = data;
    end %= n;
    size++;
}

int DeQueueAtFirst(){
    if(size == 0){
        printf("Queue UnderFlow! ");
        return -1;
    }
    int deleted = queue[start++];
    start %= n;
    size--;
    return deleted;
}

void EnQueueAtFirst(int data){
    if(size == n){
        printf("Queue overflow");
        return;
    }
    start = (start-1+n) % n;
    queue[start] = data;
    size++;
}

int DeQueueAtLast(){
    if(size == 0){
        printf("queue underflow!");
        return -1;
    }
    end = (end-1+n) % n;
    int deleted = queue[end];
    size--;
    return deleted;
}

void display(){
     if (size == 0) {
        printf("Queue is empty\n");
        return;
    }
    int i = start;
    do{
        printf("%d ",queue[i++]);
        i %= n;
    }while(i != end);
}

int main(){
    EnQueueAtFirst(2);
    EnQueueAtFirst(3);
    EnQueueLast(4);
    DeQueueAtFirst();
    DeQueueAtLast();
    display();
    return 0;
}