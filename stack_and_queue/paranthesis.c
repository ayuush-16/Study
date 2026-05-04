#include<stdio.h>
#include<string.h>

#define MAX 100

char stack[MAX];
int top=-1;

// push
void push(char ch){
    stack[++top]=ch;
}

// pop
char pop(){
    if(top==-1) return '\0';
    return stack[top--];
}

int match(char a,char b){
    if(a=='(' && b==')') return 1;
    if(a=='{' && b=='}') return 1;
    if(a=='[' && b==']') return 1;
    return 0;
}

int main(){

    char exp[100];
    printf("Enter expression: ");
    scanf("%s",exp);

    for(int i=0;i<strlen(exp);i++){

        char ch=exp[i];

        // opening bracket
        if(ch=='(' || ch=='{' || ch=='['){
            push(ch);
        }

        // closing bracket
        else if(ch==')' || ch=='}' || ch==']'){
            char x=pop();

            if(x=='\0' || !match(x,ch)){
                printf("Not balanced\n");
                return 0;
            }
        }
    }

    if(top==-1)
        printf("Balanced expression\n");
    else
        printf("Not balanced\n");

    return 0;
}