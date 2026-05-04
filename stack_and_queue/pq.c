// here higher priority value means greater number
#include<stdio.h>
#define MAX 100

int pq[MAX];
int size = 0;

// enqueue (insert)
void enqueue(int x){
    if(size == MAX){
        printf("Queue overflow\n");
        return;
    }

    pq[size] = x;
    size++;

    printf("Inserted: %d\n", x);
}

// peek/top (highest priority)
void peek(){
    if(size == 0){
        printf("Queue empty\n");
        return;
    }

    int max = pq[0];
    for(int i=1;i<size;i++){
        if(pq[i] > max){
            max = pq[i];
        }
    }

    printf("Top priority element: %d\n", max);
}

// dequeue (remove highest priority)
void dequeue(){
    if(size == 0){
        printf("Queue empty\n");
        return;
    }

    int max = pq[0];
    int index = 0;

    for(int i=1;i<size;i++){
        if(pq[i] > max){
            max = pq[i];
            index = i;
        }
    }

    printf("Removed: %d\n", max);

    // shift elements
    for(int i=index;i<size-1;i++){
        pq[i] = pq[i+1];
    }

    size--;
}

// display
void display(){
    if(size==0){
        printf("Queue empty\n");
        return;
    }

    printf("Queue: ");
    for(int i=0;i<size;i++){
        printf("%d ", pq[i]);
    }
    printf("\n");
}

int main(){
    enqueue(30);
    enqueue(10);
    enqueue(50);
    enqueue(20);

    display();
    peek();
    dequeue();
    display();

    return 0;
}
