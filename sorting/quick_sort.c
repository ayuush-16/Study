#include<stdio.h>
int partition(int arr[],int st,int end){
    int pivot=arr[end];
    int ind=st-1;
    for(int i=st;i<end;i++){
        if(arr[i]<pivot){
            ind++;
            int temp=arr[ind];
            arr[ind]=arr[i];
            arr[i]=temp;
        }
    }
    ind++;
    int temp=arr[ind];
    arr[ind]=arr[end];
    arr[end]=temp;
    return ind;
  
}

void quick_sort(int arr[],int st,int end){
    if(st<end){
        int p=partition(arr,st,end);
        quick_sort(arr,st,p-1);
        quick_sort(arr,p+1,end);
    }
}

//if pivot is first element

#include<stdio.h>

int partition(int arr[], int st, int end){
    int pivot = arr[st];      // pivot = first element
    int ind = st + 1;

    for(int i = st + 1; i <= end; i++){
        if(arr[i] < pivot){
            int temp = arr[i];
            arr[i] = arr[ind];
            arr[ind] = temp;
            ind++;
        }
    }

    // place pivot at correct position
    int temp = arr[st];
    arr[st] = arr[ind-1];
    arr[ind-1] = temp;

    return ind-1;
}

void quick_sort(int arr[], int st, int end){
    if(st < end){
        int p = partition(arr, st, end);
        quick_sort(arr, st, p-1);
        quick_sort(arr, p+1, end);
    }
}