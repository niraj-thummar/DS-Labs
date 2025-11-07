#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* next;
};


void addEdge(struct Node* adj[], int u, int v) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = v;
    newNode->next = adj[u];
    adj[u] = newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = u;
    newNode->next = adj[v];
    adj[v] = newNode;
}


struct Queue {
    int items[100];
    int front, rear;
};

void initQueue(struct Queue* q) {
    q->front = 0;
    q->rear = -1;
}

bool isEmpty(struct Queue* q) {
    return q->rear < q->front;
}

void enqueue(struct Queue* q, int value) {
    q->items[++q->rear] = value;
}

int dequeue(struct Queue* q) {
    return q->items[q->front++];
}


void bfsOfGraph(int v, struct Node* adj[]) {
    bool visited[v + 1];
    for (int i = 0; i <= v; i++) visited[i] = false;

    struct Queue q;
    initQueue(&q);

    enqueue(&q, 1);
    visited[1] = true;

    printf("BFS Traversal: ");

    while (!isEmpty(&q)) {
        int node = dequeue(&q);
        printf("%d ", node);

        struct Node* temp = adj[node];
        while (temp != NULL) {
            if (!visited[temp->data]) {
                visited[temp->data] = true;
                enqueue(&q, temp->data);
            }
            temp = temp->next;
        }
    }
    printf("\n");
}

int main() {
    int n = 3, m = 3;
    struct Node* adj[n + 1];
    for (int i = 0; i <= n; i++) {
        adj[i] = NULL;
    }
    addEdge(adj, 1, 2);
    addEdge(adj, 2, 3);
    addEdge(adj, 1, 3);

    bfsOfGraph(n, adj);

    return 0;
}
