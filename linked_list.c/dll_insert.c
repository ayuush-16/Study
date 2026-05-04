#include<stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};
struct Node* insertatbegin(struct Node* head,int data){
    struct Node* lk=(struct Node*)malloc(sizeof(struct Node));
    lk->data=data;
    lk->prev=NULL;
    lk->next=head;
    if(head != NULL){
        head->prev = lk;
    }
    head=lk;
    return head;

}

struct Node* insertend(struct Node* head, int data){
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = NULL;

    if(head == NULL){
        newnode->prev = NULL;
        return newnode;
    }

    struct Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newnode;
    newnode->prev = temp;

    return head;
}
struct Node* insertat(struct Node* head,int target,int data){
    struct Node* prev=head;
    if(prev == NULL){
        printf("Target not found\n");
        return head;
    }
    while(prev!=NULL && prev->data!=target){
        prev=prev->next;
    }
    if(prev==NULL){
        printf("Target not found\n");
        return head;
    }
    struct Node* lk=(struct Node*)malloc(sizeof(struct Node));
    lk->data=data;
    struct Node* front=prev->next;
    prev->next=lk;
    lk->prev=prev;
    lk->next=front;
    if(front != NULL){
        front->prev = lk;
    }
    return head;
}

void printlist(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }

}

int main(void){
    struct Node* head=NULL;
    struct Node* second=NULL;
    struct Node* third=NULL;

    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));

    head->data=1;
    head->prev=NULL;
    head->next=second;

    second->data=2;
    second->prev=head;
    second->next=third;

    third->data=3;
    third->prev=second;
    third->next=NULL;

    printlist(head);
    printf("\n");
    head=insertatbegin(head,0);
    printlist(head);
    printf("\n");
    head=insertend(head,4);
    printlist(head);
    printf("\n");

    head=insertat(head,2,10);
    printlist(head);
    

    
}