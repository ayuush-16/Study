#include <stdio.h>

void postorder(int pre[],int start,int end){
    if(start>end){
        return;
    }
    int root=pre[start];
    int i;
    for(i=start+1;i<=end;i++){
        if(pre[i]>root){
            break;
        }
    }
    //left subtree
    postorder(pre,start+1,i-1);
    postorder(pre,i,end);
    printf("%d ",root);
}

int main(){
    int pre[] = {40, 30, 20, 35, 80, 70, 90};
    int n=sizeof(pre)/sizeof(pre[0]);
    printf("Postorder traversal: ");
    postorder(pre,0,n-1);
    printf("\n");
    return 0;
}