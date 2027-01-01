#include <stdlib.h>
#include<stdio.h>
#include "linked_list.h"

//Functions
Node * newNode(float i){
    Node* new=malloc(sizeof(Node));
    new->element=i;
    new->next=NULL;
    // printf("New node created successfully\n");
    return new;
}

List * newList(){
    List * list=malloc(sizeof(List));
    list->count=0;
    list->head=NULL;
    return list;
}
    void insertFirst(List * ls, Node * ins_node){
        ins_node->next=ls->head;
        ls->head=ins_node;
        ls->count++;
        return;
    }

void insertAfterSearchEle(int searchEle,Node * insertNode,List * ls){
    //This func will insert even if there is no search element
    Node * temp=ls->head;
    if(temp==NULL){
        ls->head=insertNode;
        insertNode->next=NULL;
    }
    while(temp!=NULL){
        if((temp->element==searchEle)||(temp->next==NULL)){
            insertNode->next=temp->next;
            temp->next=insertNode;
            break;
        }
        temp=temp->next;
    }
    ls->count++;
    return;
}
void deleteFirst(List * ls){
    Node * temp=ls->head;
    if(temp==NULL){
        printf("Can't delete since deletion value isn't there\n");
        return;
    }
    ls->head=temp->next;
    temp->next=NULL;
    free(temp);
    temp=NULL;
    ls->count--;
    return;
}

void deleteAt(List *ls){
    printf("Enter the node index to be deleted(index<%d): ",ls->count);
    int index; scanf("%d",&index);
    if(ls->count-1<index){
    printf("Delete restricted due to index outOfRange error");
    return;
    }
    if(index==0){
        deleteFirst(ls);
        return;
    }
    Node * temp=ls->head;
    for(int i=1;i<index;i++){
        if(temp->next==NULL){
            printf("Cannot delete since list end before the index given\n");
            return;
        }
        temp=temp->next;
    }
    Node * deleteNode=temp->next;
    temp->next=deleteNode->next;
    deleteNode->next=NULL;
    free(deleteNode);
    deleteNode=NULL;
    ls->count--;
    return;
}

Node * search(List * ls){
    int searchno;
    printf("Enter the no. to be searched\n");
    scanf("%d",&searchno);
    printf("Searching...\n");
    Node * temp=ls->head;
    while(temp!=NULL){
        int ele=temp->element;
        if(ele==searchno)
        return temp;
        temp=temp->next;
    }
    printf("Search value not found");
    return NULL;
}

void printList(List * ls){
    Node * temp=ls->head;
    int count=0;
    printf("\nPrinting the list...\n");
    while(temp!=NULL){
        printf("Node %d element = %d\n",count++,temp->element);
        temp=temp->next;
    }
    printf("\nList printed successfully\n");
    return ;
}