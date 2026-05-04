#include<stdio.h>
#define MAX 100

int adj[MAX][MAX];
int visited[MAX];
int queue[MAX];
int n;

int front=-1,rear=-1;

void enqueue(int v){
    if(rear==MAX-1){
        printf("Queue overflow\n");
        return;
    }
    rear++;
    queue[rear]=v;
    if(front==-1){
        front=0;
    }
}

int dequeue(){
    int x=queue[front];
    if(front==rear){
        front=rear=-1;
    }
    else{
        front++;
    }
    return x;
}

void bfs(int start){
    int i;
    //mark visited
    visited[start]=1;
    enqueue(start);

    while(front!=-1){
        int v=dequeue();
        //print
        printf("%d ",v);

        //visit all adjacent vertices
        for(i=1;i<=n;i++){
            if(adj[v][i]==1 && visited[i]==0){
                visited[i]=1;
                enqueue(i);
            }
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
    //call bfs
    for(i=1;i<=n;i++){
        if(visited[i]==0){
            bfs(i);
        }
    }
}
