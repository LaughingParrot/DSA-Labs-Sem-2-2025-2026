#include "intMerge.h"

void merge(int arr[], int low, int mid, int high){
    while(mid+1<=high){
        for(int i=mid+1;i>low;i--){
            if(arr[i]<arr[i-1]){
                int temp=arr[i];
                arr[i]=arr[i-1];
                arr[i-1]=temp;
            }
            else{
                break;
            }
        }
        mid++;
    }
}