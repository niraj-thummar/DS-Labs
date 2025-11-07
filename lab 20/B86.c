//86. Implement a Dictionary (key, value) pair using Hash-table.
#include<stdio.h>
#define N 10

struct Node{
    int key;
    int value;
};

struct Node HashSet[N];

void init(){
    for(int i=0; i<N; i++){
        HashSet[i].key = -1;
        HashSet[i].value = -1;
    }
}

int hash(int key){
    return key % N;
}

void insert(int key, int value){
    int index = hash(key);
    while(HashSet[index].key != -1){
        index = (index+1) % N;
    }
    HashSet[index].key = key;
    HashSet[index].value = value;
}

int search(int key){
    int index = hash(key);
    int count=0;
    while(HashSet[index].key != -1 && count < N){
        if(HashSet[index].key == key){
            return HashSet[index].value;
        }
        else{
            count++;
            index = (index+1)%N;
        }
    }
    return -1;
}

void display(){
    for(int i=0; i<N; i++){
        if(HashSet[i].key != -1){
            printf("(%d, %d)\n",HashSet[i].key, HashSet[i].value);
        }
        else{
            printf("empty\n");
        }
    }
}

int main(){
    init();
    insert(11, 22);
    insert(3, 10);
    insert(88, 1);

    display();
    return 0;
}