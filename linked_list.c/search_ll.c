#include<stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node* next;

};
int search(struct Node* head,int target){
    struct Node* temp=head;
    while(temp!=NULL){
        if(temp->data==target){
            return 1;
        }
        temp=temp->next;
    }
    return 0;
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

    int target=10;
    if(search(head,target)){
        printf("Element found\n");
    }
    else{
        printf("Element not found\n");
    }
}