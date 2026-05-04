#include <stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};

struct Node* reverselist(struct Node* head){
    struct Node* prev=NULL;
    struct Node* curr=head;
    while(curr!=NULL){
        struct Node* next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;

}
