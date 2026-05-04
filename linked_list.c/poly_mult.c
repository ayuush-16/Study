#include<stdio.h>
#include<stdlib.h>

struct Node{
    int coeff;
    int pow;
    struct Node* next;
};

void insert(struct Node** head,int c,int p){

    struct Node *temp=*head,*prev=NULL;

    // check if same power exists
    while(temp && temp->pow != p){
        prev=temp;
        temp=temp->next;
    }

    // if same power found add coeff
    if(temp){
        temp->coeff += c;
        return;
    }

    // create new node
    struct Node* newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->coeff=c;
    newnode->pow=p;
    newnode->next=NULL;

    if(*head==NULL){
        *head=newnode;
        return;
    }

    // minimal safe fix
    if(prev==NULL){
        newnode->next=*head;
        *head=newnode;
    }
    else{
        prev->next=newnode;
    }
}

struct Node* multiply(struct Node* p1,struct Node* p2){

    struct Node* result=NULL;

    for(struct Node* i=p1;i;i=i->next){
        for(struct Node* j=p2;j;j=j->next){
            int c=i->coeff * j->coeff;
            int p=i->pow + j->pow;
            insert(&result,c,p);
        }
    }
    return result;
}

void display(struct Node* head){
    while(head){
        printf("%dx^%d",head->coeff,head->pow);
        head=head->next;
        if(head) printf(" + ");
    }
    printf("\n");
}

int main(){

    struct Node *p1=NULL,*p2=NULL,*res=NULL;
    int n,c,p;

    // first polynomial
    printf("Enter number of terms first polynomial: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter coeff and power: ");
        scanf("%d%d",&c,&p);
        insert(&p1,c,p);
    }

    // second polynomial
    printf("Enter number of terms second polynomial: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("Enter coeff and power: ");
        scanf("%d%d",&c,&p);
        insert(&p2,c,p);
    }

    res=multiply(p1,p2);

    printf("Result multiplication: ");
    display(res);

    return 0;
}
