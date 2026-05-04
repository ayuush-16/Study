#include<stdio.h>
#include<string.h>
int main(void){
    char text[100], pattern[100];
    int i,j,n,m,flag;
    printf("Enter the text: ");
    scanf("%s",text);
    printf("Enter the pattern: ");
    scanf("%s",pattern);
    n=strlen(text);
    m=strlen(pattern);
    int found=0;
    for(i=0;i<=n-m;i++){
        flag=1;
        for(j=i;j<i+m;j++){
            if(text[j]!=pattern[j-i]){
                flag=0;
                break;
            }
        }
        if(flag==1){
            printf("Pattern found at index %d",i);
            found=1;
            break;
        }
    }
    if(found==0){
        printf("Pattern not found in the text");
    }
    return 0;
}