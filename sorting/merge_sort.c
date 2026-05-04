#include<stdio.h>
void merge(int arr[],int low,int mid,int high){
    int temp[high-low+1];
    int left=low;
    int right=mid+1;
    int k=0;
    while(left<=mid && right<=high){
        if(arr[left]<arr[right]){
            temp[k++]=arr[left++];
        }
        else{
            temp[k++]=arr[right++];
        }
    }
    while(left<=mid){
        temp[k++]=arr[left++];
    }
    while(right<=high){
        temp[k++]=arr[right++];
    }
    for(int j=0;j<k;j++){
        arr[low+j]=temp[j];
    }
}
void merge_sort(int arr[],int low,int high){
    if(low<high){
        int mid=low+(high-low)/2;
        merge_sort(arr,low,mid);
        merge_sort(arr,mid+1,high);
        merge(arr,low,mid,high);
    }
}