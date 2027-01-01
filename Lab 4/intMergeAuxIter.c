#include "intMergeAux.h"

void mergeAux(int arr1[],int low1,int high1,int arr2[], int low2,int high2,int arr3[],int low3,int high3){
    while((low1<=high1)&&(low2<=high2)){
        if(arr1[low1]<=arr2[low2]){
            arr3[low3]=arr1[low1];
            low1++;
        }
        else{
            arr3[low3]=arr2[low2];
            low2++;
        }
        low3++;
    }
    while(low1<=high1){
        arr3[low3]=arr1[low1];
        low1++;
        low3++;
    }
    while(low2<=high2){
        arr3[low3]=arr2[low2];
        low2++;
        low3++;
    }
}
