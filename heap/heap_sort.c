#include<stdio.h>

void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

void max_heapify(int arr[], int n, int i){
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(left<n && arr[left]>arr[largest]){
        largest=left;
    }
    if(right<n && arr[right]>arr[largest]){
        largest=right;
    }
    if(largest!=i){
        swap(&arr[i],&arr[largest]);
        max_heapify(arr,n,largest);
    }
}

void heap_sort(int arr[], int n){
    //build max heap
    for(int i=n/2-1;i>=0;i--){
        max_heapify(arr,n,i);
    }

    //one by one extract elements from heap
    for(int i=n-1;i>0;i--){
        swap(&arr[0],&arr[i]);
        max_heapify(arr,i,0);
    }
}