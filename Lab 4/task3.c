#include <stdio.h>
#include <stdlib.h>
#include "intMerge.h"

typedef struct array{
    int * arr;
    int size;
    int capacity;
} Array;

Array * newArray(){
    Array * newArr=malloc(sizeof(Array));
    newArr->arr=NULL;
    newArr->size=0;
    newArr->capacity=0;
    return newArr;
}

Array * readArray(char * filename,int clip){
    if(clip==0) clip=INT_MAX;
    Array * arry=newArray();
    int * arr=malloc(sizeof(int));
    int capacity=1;
    int count=0;
    int balance;
    FILE * fp=fopen(filename,"r");
    if(fp==NULL) return NULL;
    while(fscanf(fp,"%d\n",&balance)==1&&count<clip){
        if(count+1>capacity){
            capacity*=2;
            arr=realloc(arr,capacity*sizeof(int));
        }
        arr[count]=balance;
        count++;
    }
    arry->arr=arr;
    arry->size=count;
    arry->capacity=capacity;
    fclose(fp);
    return arry;
}

void printArry(Array * arry){
    int * arr=arry->arr;
    int size=arry->size;
    for(int i=0;i<size;i++){
        printf("[%d]: %d\n",i,arr[i]);
    }
    printf("The size of array printed is %d\n",size);
}

void mergeSort(int arr[], int low, int high)
{
    if (low >= high)
        return;
    int mid = (low + high) / 2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid + 1, high);
    merge(arr, low, mid, high);
}



int main(){
    Array * arry=readArray("balances.txt",6);
    printArry(arry);
    int * arr=arry->arr;
    int size=arry->size;
    mergeSort(arr,0,size-1);
    printArry(arry);
}