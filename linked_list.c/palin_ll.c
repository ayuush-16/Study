#include <stdio.h>
#include<stdlib.h>
struct Node{
    char data;
    struct Node* next;
};
void pali(struct Node* head){
    char str[100];
    int i=0;
    struct Node* temp=head;
    while(temp!=NULL){
        str[i++]=temp->data;
        temp=temp->next;
    }
    str[i]='\0';  /****************/
    int j=0;
    int k=i-1;
    while(j<k){
        if(str[j]!=str[k]){
            printf("Not palindrome\n");
            return;
        }
        j++;
        k--;
    }
    printf("Palindrome\n");

}