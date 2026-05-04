#include<stdio.h>
#define MAX 100

int heap[MAX];
int size=0;

void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

void max_heapify(int i){
    int largest=i;
    int left=2*i;
    int right=2*i+1;

    if(left<=size && heap[left]>heap[largest]){
        largest=left;
    }
    if(right<=size && heap[right]>heap[largest]){
        largest=right;
    }
    if(largest!=i){
        swap(&heap[i],&heap[largest]);
        max_heapify(largest);
    }
}

int maximum(){
    if(size==0){
        printf("empty\n");
        return -1;
    }

    return heap[1];
}

//remove and return the maximum element from the heap

int extract_max(){
    if(size==0){
        printf("empty\n");
        return -1;
    }

    int max=heap[1];
    heap[1]=heap[size];
    size--;
    max_heapify(1);
    return max;
}

//inscrease the value of element at index i to new_value

void increase_key(int i, int new_value){
    if(new_value<heap[i]){
        printf("new value is smaller than current value\n");
        return;
    }

    heap[i]=new_value;
    while(i>1 && heap[i/2]<heap[i]){
        swap(&heap[i],&heap[i/2]);
        i=i/2;
    }
}

//insert a new value into the heap
void insert(int value){
    if(size==MAX-1){
        printf("heap overflow\n");
        return;
    }

    size++;
    heap[size]=-999999; //temporary value
    increase_key(size, value);
}

int main(){
    insert(10);
    insert(20);
    insert(5);
    insert(15);

    printf("maximum: %d\n", maximum());
    printf("extract max: %d\n", extract_max());
    printf("maximum after extraction: %d\n", maximum());

    return 0;
}