#include<stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
};
struct Node* insertatbegin(int data,struct Node* head){
    struct Node* lk=(struct Node*)malloc(sizeof(struct Node));
    lk->data=data;
    lk->next=head;
    head=lk;
    return head;
}

struct Node* insertatend(int data,struct Node* head){
    struct Node* lk=(struct Node*)malloc(sizeof(struct Node));
    lk->data=data;
    lk->next=NULL;
    if(head==NULL){
        head=lk;
        return head;
    }
    struct Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=lk;
    return head;
}
struct Node* insertat(struct Node* head,int target,int data){
    struct Node* prev=head;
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
    lk->next=front;
    return head;

}

void printlist(struct Node* n){
    while(n!=NULL){
        printf("%d ",n->data);
        n=n->next;
    }
    return;
}
int main(){
    struct Node* head=NULL;
    struct Node* second=NULL;
    struct Node* third=NULL;

    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));

    head->data=1;
    head->next=second;

    second->data=2;
    second->next=third;

    third->data=3;
    third->next=NULL;
    head = insertatbegin(10, head);

    printlist(head);
    printf("\n");
    head = insertatend(20, head);
    printlist(head);
    printf("\n");
    head = insertat(head, 2, 17);
    printlist(head);    
    printf("\n");
}

