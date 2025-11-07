// print adjacancy matrix
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n, m;
    printf("Enter no of Nodes and Edges: ");
    scanf("%d %d", &n, &m);

    int adj[n][n];

   
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            adj[i][j] = 0;
        }
    }

    printf("Enter edges: ");
    for(int i=0; i<m; i++){
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        u--;
        v--;
        adj[u][v] = 1;
        adj[v][u] = 1; //directed graph mate aa aek kathi nakhvu
    }
 
    
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }

    return 0;
}
