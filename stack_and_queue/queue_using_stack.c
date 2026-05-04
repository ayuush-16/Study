#include <stdio.h>

int MAXSIZE=8;

// stack1
int stack1[8];
int top1=-1;

// stack2
int stack2[8];
int top2=-1;

// ---------- stack1 functions ----------
int isempty1(){
    return (top1==-1);
}
int isfull1(){
    return (top1==MAXSIZE-1);
}
int push1(int data){
    if(isfull1()){
        printf("Queue is full\n");
    }
    else{
        top1++;
        stack1[top1]=data;
    }
}
int pop1(){
    if(isempty1()){
        return -1;
    }
    else{
        int data=stack1[top1];
        top1--;
        return data;
    }
}

// ---------- stack2 functions ----------
int isempty2(){
    return (top2==-1);
}
int push2(int data){
    top2++;
    stack2[top2]=data;
}
int pop2(){
    int data=stack2[top2];
    top2--;
    return data;
}

// ---------- ENQUEUE ----------
void enqueue(int data){
    push1(data);
    printf("Enqueued element is %d\n",data);
}

// ---------- DEQUEUE ----------
void dequeue(){
    if(isempty1() && isempty2()){
        printf("Queue is empty\n");
        return;
    }

    // move stack1 → stack2 if stack2 empty
    if(isempty2()){
        while(!isempty1()){
            push2(pop1());
        }
    }

    printf("Dequeued element is %d\n",pop2());
}

// ---------- DISPLAY ----------
void display(){
    if(isempty1() && isempty2()){
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements are:\n");

    // print stack2
    for(int i=top2;i>=0;i--){
        printf("%d\n",stack2[i]);
    }

    // print stack1
    for(int i=0;i<=top1;i++){
        printf("%d\n",stack1[i]);
    }
}

// ---------- MAIN ----------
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
