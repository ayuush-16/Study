#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};
// void deletebegin(struct Node** head){   pointer that stores address of head variable

//     // check empty list
//     if(*head == NULL){
//         printf("List is empty\n");
//         return;
//     }

//     struct Node* temp = *head;   // store first node
//     *head = (*head)->next;       // move head to next
//     free(temp);                  // delete first node
// }

// deletebegin(&head);
struct Node* deleteatbegin(struct Node* head){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }
    struct Node* temp=head;
    head=head->next;
    free(temp);
    return head;
}

struct Node* deleteatend(struct Node* head){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }
    if(head->next==NULL){
        free(head);
        return NULL;
    }
    struct Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
    return head;
}

struct Node* deleteat(struct Node* head,int target){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }
    if(head->data == target){
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    struct Node* prev=head;
    while(prev->next!=NULL && prev->next->data!=target){
        prev=prev->next;
    }
    if(prev->next==NULL){
        printf("Target not found\n");
        return head;
    }
    struct Node* temp=prev->next;
    prev->next=temp->next;
    free(temp);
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
    struct Node* fourth=NULL;
    struct Node* fifth=NULL;
    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    fourth=(struct Node*)malloc(sizeof(struct Node));
    fifth=(struct Node*)malloc(sizeof(struct Node));
    head->data=1;
    head->next=second;
    second->data=2;
    second->next=third;
    third->data=3;
    third->next=fourth;
    fourth->data=4;
    fourth->next=fifth;
    fifth->data=5;
    fifth->next=NULL;
    printf("Linked list before deletion: ");
    printlist(head);
    head=deleteatbegin(head);
    printf("\nLinked list after deletion: ");
    printlist(head);
    head=deleteatend(head);
    printf("\nLinked list after deletion at end: ");
    printlist(head);
    head=deleteat(head,3);
    printf("\nLinked list after deletion of 3: ");
    printlist(head);
}