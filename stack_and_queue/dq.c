#include<stdio.h>
#define MAX 100
int dq[MAX];
int front=-1;
int rear=-1;

void push_front(int x){
    if(front==-1){        
        front=rear=0;
        dq[front]=x;
    }
    else if(front==0){    
        printf("Deque overflow\n");
        return;
    }
    else{
        front--;
        dq[front]=x;
    }
}

void push_back(int x){
    if(rear==MAX-1){
        printf("deque is full");
        return;
    }
    if(rear==-1){
        front=rear=0;
        dq[rear]=x;
    }
    else{
        rear++;
        dq[rear]=x;
    }
}
void pop_front(){
    if(front==-1){
        printf("deque is empty");
        return;
    }
    else{
        printf("Removed front: %d\n",dq[front]);
        if(front==rear){ // Only one element was present
            front=rear=-1;
        }
        else{
            front++;
        }
    }
}

void pop_back(){
    if(rear==-1){
        printf("deque is empty");
        return;
    }
    else{
        printf("Removed back: %d\n",dq[rear]);
        if(front==rear){ // Only one element was present
            front=rear=-1;
        }
        else{
            rear--;
        }
    }
}
void getFront(){
    if(front==-1) printf("Deque empty\n");
    else printf("Front: %d\n",dq[front]);
}
void getRear(){
    if(front==-1) printf("Deque empty\n");
    else printf("Rear: %d\n",dq[rear]);
}

void display(){
    if(front==-1){
        printf("Deque empty\n");
        return;
    }
    printf("Deque: ");
    for(int i=front;i<=rear;i++){
        printf("%d ",dq[i]);
    }
    printf("\n");
}

int main(){
    push_front(10);
    push_back(20);
    display();
    push_front(5);

    pop_front();
    display();

    pop_back();
    display();

    return 0;
}
