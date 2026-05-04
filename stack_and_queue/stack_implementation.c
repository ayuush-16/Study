#include <stdio.h>
int MAXSIZE=8;
int stack[8];
int top=-1;

int isempty(){
    if(top==-1){
        return 1;
    }
    else{
        return 0;
    }
}

int isfull(){
    if(top==MAXSIZE-1){
        return 1;
    }
    else{
        return 0;
    }
}   

int peek(){
    return stack[top];
}

int pop(){
    if(isempty()){
        printf("Stack is already empty\n");
        return -1;
    }
    else{
        int data=stack[top];
        top=top-1;
        return data;
    }
}

int push(int data){
    if(isfull()){
        printf("Stack is already full\n");
        return -1;
    }
    else{
        top=top+1;
        stack[top]=data;
    }
}

int main(){
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);
    push(6);
    push(7);
    push(8);
    printf("Element at the top is %d\n",peek());
    printf("elements are \n");
    while(!isempty()){
        int data=pop();
        printf("%d\n",data);
    }
    printf("Stack is empty %d\n",isempty());
    return 0;
}