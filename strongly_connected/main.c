#include <stdio.h>

#define MAX 100

int adj[MAX][MAX], transpose[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;
int n;

// Step 1: DFS to fill stack (finishing time)
void dfs1(int v) {
    visited[v] = 1;

    for(int i = 0; i < n; i++) {
        if(adj[v][i] == 1 && visited[i] == 0) {
            dfs1(i);
        }
    }

    // push after visiting all neighbors
    stack[++top] = v;
}

// Step 2: DFS on transpose graph
void dfs2(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for(int i = 0; i < n; i++) {
        if(transpose[v][i] == 1 && visited[i] == 0) {
            dfs2(i);
        }
    }
}

int main() {
    int i, j;

    // Input
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    // Step 1: DFS to fill stack
    for(i = 0; i < n; i++) visited[i] = 0;

    for(i = 0; i < n; i++) {
        if(visited[i] == 0) {
            dfs1(i);
        }
    }

    // Step 2: Create transpose graph
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            transpose[i][j] = adj[j][i];
        }
    }

    // Step 3: DFS on transpose in stack order
    for(i = 0; i < n; i++) visited[i] = 0;

    printf("\nStrongly Connected Components:\n");

    while(top != -1) {
        int v = stack[top--];

        if(visited[v] == 0) {
            dfs2(v);
            printf("\n"); // new SCC
        }
    }

    return 0;
}