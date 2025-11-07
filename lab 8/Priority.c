#include <stdio.h>
#include <stdlib.h>

int front = -1, rear = -1;
int queue[10];

void priority(int data){
    int i, j;

   
    if(front == -1){
        front = rear = 0;
        queue[rear] = data;
        return;
    }

    
    if(data <= queue[rear]){
        queue[++rear] = data;
    }
    else{
        for(i = front; i <= rear; i++){
            if(queue[i] < data){  
                for(j = rear + 1; j > i; j--){
                    queue[j] = queue[j - 1];
                }
                queue[i] = data;
                rear++;
                return;
            }
        }
    }
}

void enqueue(int data){
    if(rear == 9){
        printf("Queue is full\n");
        return;
    }
    priority(data);
}

int dequeue(){
    int deleted;
    if(front == -1){
        printf("Queue is empty\n");
        return -1;
    }
    else if(front == rear){
        deleted = queue[front];
        front = rear = -1;
    }
    else{
        deleted = queue[front++];
    }
    return deleted;
}

void display(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }
    for(int i = front; i <= rear; i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(13);
    enqueue(16);
    enqueue(1);
    enqueue(17);
    enqueue(10);
   

    printf("Priority Queue: ");
    display();

    printf("deleted: %d\n",dequeue());
    printf("After Dequeue: ");
    display();

    return 0;
}
