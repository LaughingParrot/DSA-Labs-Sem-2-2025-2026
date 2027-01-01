#include <stdio.h>
#include <stdlib.h>
#include "heap.h"

int parent(int i){
    if(i==0) return -1;
    return (i-1)/2;
}
int leftchild(int i){
    return 2*i+1;
}
int rightchild(int i){
    return 2*i+2;
}

void swap(int *a, int *b){
    int temp =*a;
    *a=*b;
    *b=temp;
}

Heap heap_create()
{
    Heap h = malloc(sizeof(struct heap));
    h->data = malloc(sizeof(int));
    h->size = 0;
    h->capacity = 1;
    h->depth = 0;
    return h;
}

void add_to_heap(Heap h, int x){
    if(h->size+1>h->capacity){
        h->capacity*=2;
        h->data=realloc(h->data,h->capacity*sizeof(int));
    }
    int index=h->size;
    int *arr=h->data;
    arr[index]=x;
    int p=parent(index);
    while(p>=0&&arr[p]<arr[index]){
        swap(&arr[p],&arr[index]);
        index=p;
        p=parent(index);
    }
    h->size++;
}



void max_heapify(Heap h, int index){
    int left=leftchild(index);
    int right=rightchild(index);
    int size=h->size;
    int largest=index;
    int * arr=h->data;
    if(left < size && arr[left] > arr[largest])
        largest=left;
    if(right < size && arr[right] > arr[largest])
        largest=right;
    if(largest!=index){
        swap(&arr[index],&arr[largest]);
        max_heapify(h, largest);
    }
}