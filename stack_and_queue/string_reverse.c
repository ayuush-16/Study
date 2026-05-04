#include<stdio.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top=-1;
void push(char c){
    if(top==MAX-1){
        printf("Stack overflow\n");
        return;
    }
    stack[++top]=c;
}
char pop(){
    if(top==-1){
        return '\0';
    }
    return stack[top--];
}

int main(void){
    char str[MAX];
    printf("Enter a string: ");
    scanf("%s",str);
    int len=strlen(str);
    for(int i=0;i<len;i++){
        push(str[i]);
    }
    printf("Reversed string: ");
    while(top!=-1){
        printf("%c",pop());
    }

}