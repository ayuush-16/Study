#include <stdio.h> 

int main(){
    // Adjacency matrix representation of graph
    int n,m;
    scanf("%d %d",&n,&m);
    int graph[n+1][n+1]; //both should be n
    for(int i=0;i<m;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        graph[u][v]=1;
        graph[v][u]=1;
    }
    //printing adjacency matrix
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d ",graph[i][j]);
        }
        printf("\n");
    }

    //Adajacency list representation of graph
    int list[n+1][n+1]; 
    int size[n+1];
    for(int i=1;i<=n;i++){
        size[i]=0;
    }
    for(int i=0;i<m;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        list[u][size[u]]=v;
        size[u]++;
    }

    //printing adjacency list
    for(int i=1;i<=n;i++){
        printf("%d: ",i);
        for(int j=0;j<size[i];j++){
            printf("%d ",list[i][j]);
        }
        printf("\n");
    }
}