#include <stdio.h>
#include <stdlib.h>
typedef struct node{
    int data;
    struct node * next;
} Node;
typedef struct linked_list{
    struct node * head;
    int length;
} List;
void printList(List * list){
    Node * head=list->head;
    int count=0;
    while(head!=NULL){
        printf("Node %d: %d\n",count++,head->data);
        head=head->next;
    }
    list->length=count;
    puts("Printing complete....");
    return;
}
List * newList(){
    List * list=malloc(sizeof(List));
    list->head=NULL;
    list->length=0;
    return list;
}
Node * newNode(int value){
        Node * node=malloc(sizeof(Node));
        node->data=value;
        node->next=NULL;
        return node;
}
List * revList(List * list){
        if(list->length<=1){
        puts("Same list, no change");
        return list;
    }
    Node *node1, *node2,*node3;
    node1=node2=list->head,node3=node2->next;
    node1->next=NULL;
    while(node3!=NULL){
        node1=node2;
        node2=node3;
        node3=node2->next;
        node2->next=node1;
    }
    list->head=node2;
    return list;
}
int main(){
    List * list=newList();
    Node * head, *node;
    for(int i=1;i<=10;i++){
        Node * node=newNode(i*i);
        if(i==1){
            list->head=node;
            head = list->head;
            continue;
        }
            head->next=node;
            head=head->next;
    }
    printList(list);
    //Basic Linked List completed
    revList(list);
    printList(list);
}