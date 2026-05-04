#include<stdio.h>
#define MAX 100

int heap[MAX];
int size=0;
void minheapify(int i){
    int smallest=i;
    int left=2*i;
    int right=2*i+1;

    //check if left child is smaller than root
    if(left<=size && heap[left]<heap[smallest]){
        smallest=left;
    }

    //check if right child is smaller than smallest so far
    if(right<=size && heap[right]<heap[smallest]){
        smallest=right;
    }
    //if smallest is not root
    if(smallest!=i){
        int temp=heap[i];
        heap[i]=heap[smallest];
        heap[smallest]=temp;
        minheapify(smallest);
    }
}
void buildminheap(){
    for(int i=size/2;i>=1;i--){
        minheapify(i);
    }
}

int getmin(){
    if(size==0){
        printf("Heap is empty\n");
        return -1;
    }
    return heap[1];
}

int extractmin(){
    if(size==0){
        printf("Heap is empty\n");
        return -1;
    }
    int min=heap[1];
    heap[1]=heap[size];
    size--;
    minheapify(1);
    return min;
}

void decreasekey(int i, int new_val){
    heap[i]=new_val;
    while(i>1 && heap[i/2]>heap[i]){
        int temp=heap[i];
        heap[i]=heap[i/2];
        heap[i/2]=temp;
        i=i/2;
    }
}

void insert(int value){
    if(size==MAX-1){
        printf("Heap is full\n");
        return;
    }
    size++;
    int i=size;
    heap[i]=value;
    while(i>1 && heap[i/2]>heap[i]){
        int temp=heap[i];
        heap[i]=heap[i/2];
        heap[i/2]=temp;
        i=i/2;
    }
}

void deletekey(int i){
    // reduce value to very small
    decreasekey(i, -999999);
    //bring it to root and remove it
    extractmin();
}



void display(){
    for(int i=1;i<=size;i++){
        printf("%d ",heap[i]);
    }
    printf("\n");
}

int main(){
    heap[1]=50;
    heap[2]=20;
    heap[3]=30;
    heap[4]=10;
    heap[5]=40;
    size=5;

    printf("Before min-heapify:\n");
    display();

    minheapify(1);

    printf("After min-heapify:\n");
    display();

    return 0;
}