#include<stdio.h>
#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int n;

void dfs(int v){
    int i;
    //mark visited
    visited[v]=1;
    //print

    printf("%d ",v);

    //visit all adjacent vertices
    for(i=1;i<=n;i++){
        if(adj[v][i]==1 && visited[i]==0){
            dfs(i);
        }
    }
}

int main(){
    int i,j;
    //input
    scanf("%d",&n);
    //adjacency matrix input
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            scanf("%d",&adj[i][j]);
        }
    }

    //initialize visited
    for(i=1;i<=n;i++){
        visited[i]=0;
    }
    //call dfs
    for(i=1;i<=n;i++){
        if(visited[i]==0){
            dfs(i);
        }
    }
}




