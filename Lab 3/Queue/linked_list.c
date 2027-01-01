#include "linked_list.h"
#include <stdlib.h>
// struct node
// {
//     Element data;
//     struct node *next;
// };

// typedef struct node node;
// typedef node *NODE;
// struct linked_list
// {
//     int count;
//     NODE head;
//     // NODE tail; // Not required for stack. Required for Queue
// };
// typedef struct linked_list linked_list;
// typedef linked_list *LIST;

LIST createNewList()
{
    LIST nList = malloc(sizeof(linked_list));
    if(nList!=NULL){
        nList->head=NULL;
        nList->count=0;
    }
    return nList;
}
// This function allocates memory for a new list and returns a pointer to it.
// The list is empty and the count is set to 0.

NODE createNewNode(Element data)
{
    NODE newNode=malloc(sizeof(node));
    if(newNode!=NULL){
        newNode->data=data;
        newNode->next=NULL;
    }
    return newNode;
}
// This function allocates memory for a new node and returns a pointer to it.
// The next pointer is set to NULL and the data is set to the value passed in.

void insertNodeIntoList(NODE node, LIST list)
{
    node->next=list->head;
    list->head=node;
    list->count++;
}
// This function inserts a node at the beginning of the list.

void removeFirstNode(LIST list)
{
    if(list->head==NULL) return;
    NODE firstNode=list->head;
    list->head=list->head->next;
    firstNode->next=NULL;
    free(firstNode);
    list->count--;
}
// This function removes the first node from the list.

void insertNodeAtEnd(NODE node, LIST list) // Not required for stack. Required for Queue
{
    NODE head=list->head;
    if(head==NULL) list->head=node;
    while(head->next!=NULL){
        head=head->next;
    }
    head->next=node;
    NODE temp=node;
    while(temp!=NULL){
        temp=temp->next;
        list->count++;
    }
}
// This function inserts a node at the end of the list.

void destroyList(LIST list)
{
    NODE head=list->head;
    while(head!=NULL){
        NODE temp=head;
        head=head->next;
        free(temp);
    }
    free(list);
}