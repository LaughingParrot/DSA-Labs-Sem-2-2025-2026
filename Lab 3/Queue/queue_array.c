#include "queue.h"
#include <stdio.h>
#include <stdlib.h>

#define QUEUE_SIZE 10
struct Queue
{
    int front;
    int rear;
    Element data[QUEUE_SIZE];
};

Queue *createQueue()
{
    Queue * newQueue=malloc(sizeof(Queue));
    newQueue->front=0;
    newQueue->rear=0;
    return newQueue;
}
// createQueue() returns a pointer to a new Queue instance.
bool enqueue(Queue *queue, Element element)
{
    int next=(queue->rear+1)%QUEUE_SIZE;
    if(queue->front==next) return false;
    queue->data[queue->rear]=element;
    queue->rear=next;
    return true;
}
// enqueue() returns true if the element was successfully added to the
// queue, false otherwise.
bool dequeue(Queue *queue)
{
    if(queue->front==queue->rear) return false;
    Element nulldata={0,0.0};
    queue->data[queue->front]=nulldata;
    queue->front=(queue->front+1)%QUEUE_SIZE;
    return true;
}
// dequeue() returns true if the element was successfully removed from
// the queue, false otherwise.
Element *front(Queue *queue)
{
    if(queue->front==queue->rear) return NULL;
    return &queue->data[queue->front];
}
// front() returns a pointer to the element at the front of the queue,
// or NULL if the queue is empty.
int size(Queue *queue)
{
    int size=queue->rear-queue->front;
    if(size<0){
        return QUEUE_SIZE+size;
    }
    return size;
}
// size() returns the number of elements in the queue.
bool isEmpty(Queue *queue)
{
    if(queue->front==queue->rear)
    return true;
    return false;
}
// isEmpty() returns true if the queue is empty, false otherwise.
void destroyQueue(Queue *queue)
{
    free(queue);
    queue=NULL;
}
// destroyQueue() frees all memory associated with the queue.
