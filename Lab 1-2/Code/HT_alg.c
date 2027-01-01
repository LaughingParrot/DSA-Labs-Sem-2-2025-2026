#include <stdio.h>
#include <stdlib.h>
struct NODE{
    int element;
    struct NODE* next;
};
struct LIST{
    int count;
    struct NODE* head;
};
typedef struct NODE Node;
typedef struct LIST List;
Node * newNode(int element){
    Node* new=malloc(sizeof(Node));
    new->element=element;
    new->next=NULL;
    printf("New node created successfully\n");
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
void rotate(List * ls,int k){
    int n=ls->count;
    if(n==0||n==1) return;
    k=k%n;
    Node * prev=ls->head, * head=ls->head;
    while(k--){
        prev=head;
        head=head->next;
    }
    Node * temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=ls->head;
    ls->head=head;
    prev->next=NULL;
    return;
}
int hasCycle(List * ls){
    if(ls->count==0) return 0;
    Node * ptr1=ls->head, * ptr2=ls->head;
    while(ptr1!=NULL&&ptr2!=NULL&&ptr2->next!=NULL){
        ptr1=ptr1->next;
        ptr2=ptr2->next->next;
        if(ptr1==ptr2) return 1;
    }
    return 0;
}
int main(){
    List * ls=newList();
    printf("Made the new list\n");
    printf("Inserting 5 nodes\n");
    Node *node=NULL;
    for(int i=0;i<5;i++){
        printf("\nNode %d:\n",i);
        node=newNode(5*(i+1));
        insertFirst(ls,node);
    }
    printList(ls);
    printf("Value of count= %d\n",ls->count);
    int k=4;
    printf("Rotating the list left by k=%d\n",k);
    rotate(ls,k);
    printList(ls);
    node=ls->head;
    char * yes="Yes", * no="No";
    printf("Whether list has a cycle or not? : %s\n",hasCycle(ls)?yes:no);    
}