#ifndef HEAP_H
#define HEAP_H
struct heap {
    int *data;
    int size;
    int capacity;
    int depth;
};
typedef struct heap* Heap;

int parent(int i);
int leftchild(int i);
int rightchild(int i);

void swap(int *a, int *b);

Heap heap_create();

void add_to_heap(Heap h, int x);



void max_heapify(Heap h, int index);
#endif