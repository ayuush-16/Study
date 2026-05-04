#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;
int n;

// DFS function
void dfs(int v) {
    visited[v] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[v][i] == 1 && visited[i] == 0) {
            dfs(i);
        }
    }

    // push after visiting all neighbors
    stack[++top] = v;
}

int main() {
    int i, j;

    // Input number of vertices
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // Input adjacency matrix
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    // Initialize visited
    for(i = 0; i < n; i++) {
        visited[i] = 0;
    }

    // Call DFS for all vertices
    for(i = 0; i < n; i++) {
        if(visited[i] == 0) {
            dfs(i);
        }
    }

    // Print topological order (reverse of stack)
    printf("Topological Sort: ");
    for(i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }

    return 0;
}