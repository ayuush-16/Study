#include<stdio.h>
#include<string.h>
#include <stdlib.h>
#define MAX 100

char stack[MAX];
int top=-1;

void push(char c){
    if(top==MAX-1){
        printf("Stack overflow\n");
        return;
    }
    else{
        stack[++top]=c;
    }
}

char pop(){
    if(top==-1){
        printf("Stack underflow\n");
        return '\0';
    }
    else{
        return stack[top--];
    }
}
int isempty(){
    return top==-1;
}

int prec(char c){
  
    if (c == '^') 
        return 3;
    else if (c == '/' || c == '*')  
        return 2;
    else if (c == '+' || c == '-')  
        return 1;
    else
        return -1;
}

int main(void){
    char infix[MAX],postfix[MAX];
    printf("Enter infix expression: ");
    scanf("%s",infix);
    int n=strlen(infix);
    int k=0;
    for(int i=0;i<n;i++){
        char c=infix[i];
        if((c>='a' && c<='z') || (c>='A' && c<='Z') || (c>='0' && c<='9')){
            postfix[k++]=c;
        }
        else if(c=='('){
            push(c);

        }
        else if(c==')'){
            while(!isempty() && stack[top]!='('){
                postfix[k++]=pop();
            }
            pop(); // Remove the '(' from the stack
        }
        else{
            while(!isempty() && prec(c)<=prec(stack[top])){
                postfix[k++]=pop();
                
            }
            push(c);

        }

    }
    while(!isempty()){
        postfix[k++]=pop();
    }
    postfix[k]='\0';
    printf("Postfix expression: %s\n",postfix);
    
}