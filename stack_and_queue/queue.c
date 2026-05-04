#include <stdio.h>
#define SIZE 5

int item[SIZE],front=-1,rear=-1;

void enqueue(int data){
    if(rear==SIZE-1){
        printf("Queue is already full\n");
    }
    else{
       if(front==-1){
           front=0;
       }
       rear=rear+1;
       item[rear]=data;
       printf("Enqueued element is %d\n",data);
    }
}
void dequeue(){
    if(front==-1){
        printf("queue is already empty\n");
    }
    else{
        printf("Dequeued element is %d\n",item[front]);
        front=front+1;
        if(front>rear){
            front=-1;
            rear=-1;
        }
    }
}

void display(){
    if(rear==-1){
        printf("Queue is empty\n");
    }
    else{
        printf("Elements in the queue are \n");
        for(int i=front;i<=rear;i++){
            printf("%d\n",item[i]);
        }
    }
    printf("\n");
}

int main(){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    display();
    dequeue();
    dequeue();
    display();
    return 0;
}