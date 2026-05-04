#include <stdio.h>

#define MAX 100

int main() {
    int n, i, j, k;
    int adj[MAX][MAX];
    int T[MAX][MAX];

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

    // Step 1: Initialize T matrix
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(i == j || adj[i][j] == 1)
                T[i][j] = 1;
            else
                T[i][j] = 0;
        }
    }

    // Step 2: Floyd-Warshall logic
    for(k = 0; k < n; k++) {
        for(i = 0; i < n; i++) {
            for(j = 0; j < n; j++) {
                T[i][j] = T[i][j] || (T[i][k] && T[k][j]);
            }
        }
    }

    // Output transitive closure
    printf("\nTransitive Closure Matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", T[i][j]);
        }
        printf("\n");
    }

    return 0;
}