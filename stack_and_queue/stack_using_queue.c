/*Using two queues to implement a stack where queue 2 is helper queue*/
#include<stdio.h>
#define SIZE 5

int queue1[SIZE],queue2[SIZE];
int front1=-1,rear1=-1,front2=-1,rear2=-1;

int isempty1(){
    return (front1==-1);
}
int isfull1(){
    return (rear1==SIZE-1);
}
int isempty2(){
    return (front2==-1);
}
int isfull2(){
    return (rear2==SIZE-1);
}

// ---------- queue1 ----------
void enqueue1(int data){
    if(isfull1()){
        printf("Stack is already full\n");
        return;
    }
    if(front1==-1){
        front1=0;
    }
    queue1[++rear1]=data;
}

int dequeue1(){
    if(isempty1()){
        return -1;
    }
    int data=queue1[front1];
    front1++;
    if(front1>rear1){
        front1=-1;
        rear1=-1;
    }
    return data;
}

// ---------- queue2 ----------
void enqueue2(int data){
    if(isfull2()){
        printf("Stack is already full\n");
        return;
    }
    if(front2==-1){
        front2=0;
    }
    queue2[++rear2]=data;
}

int dequeue2(){
    if(isempty2()){
        return -1;
    }
    int data=queue2[front2];
    front2++;
    if(front2>rear2){
        front2=-1;
        rear2=-1;
    }
    return data;
}

// ---------- PUSH ----------
void push(int data){
    enqueue2(data);

    // move q1 → q2
    while(!isempty1()){
        int x=dequeue1();
        enqueue2(x);
    }

    // move q2 → q1
    while(!isempty2()){
        int x=dequeue2();
        enqueue1(x);
    }

    printf("Pushed element is %d\n",data);
}

// ---------- POP ----------
void pop(){
    if(isempty1()){
        printf("Stack is already empty\n");
        return;
    }
    int data=dequeue1();
    printf("Popped element is %d\n",data);
}

// ---------- PEEK ----------
void peek(){
    if(isempty1()){
        printf("Stack is already empty\n");
    }
    else{
        printf("Element at the top is %d\n",queue1[front1]);
    }
}

// ---------- DISPLAY ----------
void display(){
    if(isempty1()){
        printf("Stack is empty\n");
    }
    else{
        printf("Elements in the stack are\n");
        for(int i=front1;i<=rear1;i++){
            printf("%d\n",queue1[i]);
        }
    }
    printf("\n");
}

int main(){
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);

    display();
    peek();

    pop();
    pop();

    display();
    return 0;
}
