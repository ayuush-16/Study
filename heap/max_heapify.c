#include <stdio.h>
#include <limits.h>

#define MAX 100

int heap[MAX];
int size = 0;

// ================= MAX HEAPIFY =================
void maxheapify(int i){
    int largest = i;
    int left = 2 * i;
    int right = 2 * i + 1;

    if(left <= size && heap[left] > heap[largest]){
        largest = left;
    }

    if(right <= size && heap[right] > heap[largest]){
        largest = right;
    }

    if(largest != i){
        int temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        maxheapify(largest);
    }
}

// ================= BUILD MAX HEAP =================
void buildmaxheap(){
    for(int i = size/2; i >= 1; i--){
        maxheapify(i);
    }
}

// ================= GET MAX =================
int getmax(){
    if(size == 0){
        printf("Heap is empty\n");
        return INT_MIN;
    }
    return heap[1];
}

// ================= EXTRACT MAX =================
int extractmax(){
    if(size == 0){
        printf("Heap is empty\n");
        return INT_MIN;
    }

    int max = heap[1];
    heap[1] = heap[size];
    size--;

    if(size > 0)
        maxheapify(1);

    return max;
}

// ================= INCREASE KEY =================
void increasekey(int i, int new_val){
    if(i > size){
        printf("Invalid index\n");
        return;
    }

    if(new_val < heap[i]){
        printf("New value is smaller than current value\n");
        return;
    }

    heap[i] = new_val;

    while(i > 1 && heap[i/2] < heap[i]){
        int temp = heap[i];
        heap[i] = heap[i/2];
        heap[i/2] = temp;
        i = i/2;
    }
}

// ================= INSERT =================
void insert(int value){
    if(size == MAX - 1){
        printf("Heap is full\n");
        return;
    }

    size++;
    int i = size;
    heap[i] = value;

    while(i > 1 && heap[i/2] < heap[i]){
        int temp = heap[i];
        heap[i] = heap[i/2];
        heap[i/2] = temp;
        i = i/2;
    }
}

// ================= DELETE KEY =================
void deletekey(int i){
    if(i > size){
        printf("Invalid index\n");
        return;
    }

    increasekey(i, INT_MAX);
    extractmax();
}

// ================= DISPLAY =================
void display(){
    for(int i = 1; i <= size; i++){
        printf("%d ", heap[i]);
    }
    printf("\n");
}

// ================= MAIN =================
int main(){
    // Initial elements
    heap[1] = 50;
    heap[2] = 20;
    heap[3] = 30;
    heap[4] = 10;
    heap[5] = 40;
    size = 5;

    printf("Before building max heap:\n");
    display();

    buildmaxheap();

    printf("After building max heap:\n");
    display();

    // Test insert
    insert(60);
    printf("After inserting 60:\n");
    display();

    // Test extract max
    printf("Extracted max: %d\n", extractmax());
    display();

    // Test delete key (index 2)
    deletekey(2);
    printf("After deleting index 2:\n");
    display();

    return 0;
}