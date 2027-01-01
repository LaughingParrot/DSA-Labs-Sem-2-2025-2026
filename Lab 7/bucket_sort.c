#include <stdlib.h>
#include <stdio.h>
#include "linked_list.h"


void insertionSort(List *list) {
    Node * head=list->head;
    Node * sorted=NULL;
    while(head!=NULL){
        Node * next=head->next;
        if(sorted==NULL||sorted->element>head->element){
            head->next=sorted;
            sorted=head;
        }
        else{
            Node * temp=sorted;
            while(temp->next!=NULL&&temp->next->element < head->element){
                temp=temp->next;
            }
            head->next=temp->next;
            temp->next=head;
        }
        head=next;
    }
    list->head=sorted;
}

void intervalSort(float *arr,int n){//arr contains values between 0 and 1 only
    List * b[n];
    for(int i=0;i<n;i++){
        b[i]=newList();
    }
    for(int i=0;i<n;i++){
        int index = (int)(n * arr[i]);
        if (index >= n) index = n - 1;
        insertFirst(b[index], newNode(arr[i]));
        }
    for(int i=0;i<n;i++){
        insertionSort(b[i]);
    }
    for(int i=0,j=0;i<n;i++){
        Node * head=b[i]->head;
        while(head!=NULL){
            arr[j]=head->element;
            head=head->next;
            j++;
        }
    }
}

void printArr(float *arr, int size){
    for(int i=0;i<size;i++){
        printf("[%d]: %f\n",i,arr[i]);
    }
    printf("Size of array is %d\n",size);
}

int main(){
    float nums[]={
        .234,.456,.2475,.25,.5853,.31,.684,.2572,.96786,.27472
    };
    int size=sizeof(nums)/sizeof(float);
    // radix_sort(nums,size);
    intervalSort(nums,size);
    printArr(nums,size);
}