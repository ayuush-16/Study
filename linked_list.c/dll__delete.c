#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* prev;
    struct Node* next;
};
struct Node* insertbegin(struct Node* head,int data){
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
struct Node* deletebegin(struct Node* head){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }
    if(head->next == NULL){
        free(head);
        return NULL;
    }
    struct Node* temp=head;
    head=head->next;
    head->prev=NULL;
    free(temp);
    return head;
}
struct Node* deleteend(struct Node* head){
    if(head==NULL || head->next == NULL){
        free(head);
        return NULL;
    }
    struct Node* temp=head;
    while(temp->next!= NULL){
        temp=temp->next;
    }
    temp->prev->next=NULL; // ************
    temp->prev=NULL;
    free(temp);
    return head;
}
struct Node* deletevalue(struct Node* head, int target){

    if(head == NULL){
        printf("List is empty\n");
        return head;
    }

    struct Node* temp = head;

    // search node
    while(temp && temp->data != target){
        temp = temp->next;
    }

    if(!temp){
        printf("Value not found\n");
        return head;
    }

    // adjust head if first node
    if(temp == head){
        head = temp->next;
    }

    // adjust next node
    if(temp->next){
        temp->next->prev = temp->prev;
    }

    // adjust previous node
    if(temp->prev){
        temp->prev->next = temp->next;
    }

    free(temp);
    return head;
}


void printlist(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main(void){
    struct Node* head=NULL;
    head=insertbegin(head,10);
    head=insertbegin(head,20);
    head=insertbegin(head,30);
    head=insertbegin(head,40);
    head=insertbegin(head,50);
    
    printlist(head);
    printf("\n");
    head=deletebegin(head);
    printlist(head);
    printf("\n");
    head=deleteend(head);
    printlist(head);
    printf("\n");
    head=deletevalue(head,30);
    printlist(head);
}
