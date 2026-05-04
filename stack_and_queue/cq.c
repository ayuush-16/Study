#include<stdio.h>
#define MAX 100

char cq[MAX];
int front=0;
int size=0;
int capacity;
void enqueue(char c){
    if(size==capacity){
        printf("Queue overflow\n");
        return;
    }
    else{
        int rear=(front+size)%capacity;
        cq[rear]=c;
        size++;
    }
}

void dequeue(){
    if(size==0){
        printf("Queue underflow\n");
        return;
    }
    else{
        printf("Dequeued element: %c\n",cq[front]);
        front=(front+1)%capacity;
        size--;
    }
}

void display(){
    if(size == 0){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue: ");
    for(int i=0;i<size;i++){
        int index = (front + i) % capacity;
        printf("%c ", cq[index]);
    }
    printf("\n");
}

int main(void){
    printf("Enter capacity of circular queue: ");
    scanf("%d",&capacity);
    enqueue('A');
    enqueue('B');
    enqueue('C');
    display();
    dequeue();
    display();
    return 0;
}