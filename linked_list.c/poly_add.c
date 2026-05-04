#include<stdio.h>
#include<stdlib.h>
struct Node{
    int coeff;
    int pow;
    struct Node* next;

};

void insert(struct Node** head,int c,int p){
    struct Node* newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->coeff=c;
    newnode->pow=p;
    newnode->next=NULL;

    if(*head==NULL){
        *head=newnode;
        return;
    }
    struct Node* temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
}

struct Node* add(struct Node* p1,struct Node* p2){
    struct Node* result=NULL;
    while(p1 && p2){
        if(p1->pow == p2->pow){
            insert(&result,p1->coeff+p2->coeff,p1->pow);
            p1=p1->next;
            p2=p2->next;
        }
        else if(p1->pow > p2->pow){
            insert(&result,p1->coeff,p1->pow);
            p1=p1->next;
        }
        else{
            insert(&result,p2->coeff,p2->pow);
            p2=p2->next;
        }
    }
    while(p1){
        insert(&result,p1->coeff,p1->pow);
        p1=p1->next;
    }

    while(p2){
        insert(&result,p2->coeff,p2->pow);
        p2=p2->next;
    }
    return result;
}

void display(struct Node* head){
    while(head){
        printf("%dx^%d",head->coeff,head->pow);
        head=head->next;
        if(head){
            printf(" + ");
        }
    }
}

int main(void){
    struct Node *p1=NULL,* p2=NULL,*result=NULL;
    int n,c,p;
    printf("Enter number of terms of first polynomial: ");

    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter coeff and power: ");
        scanf("%d%d",&c,&p);
        insert(&p1,c,p);
    }
    printf("\n");

    printf("Enter number of terms of second polynomial: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter coeff and power: ");
        scanf("%d%d",&c,&p);
        insert(&p2,c,p);
    }
    printf("first polynomial: ");
    display(p1);
    printf("\nsecond polynomial: ");
    display(p2);


    result=add(p1,p2);
    printf("\nResultant polynomial: ");
    display(result);

}