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
//Functions
Node * newNode(){
    Node* new=malloc(sizeof(Node));
    printf("Enter the element in this node:\n");
    scanf("%d",&(new->element));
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
    Node* Head=ls->head;
    ins_node->next=Head->next;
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

int main(){
    List * ls=newList();
    printf("Made the new list\n");
    printf("Inserting 5 nodes\n");
    Node *node=NULL;
    for(int i=0;i<5;i++){
        printf("\nNode %d:\n",i);
        node=newNode();
        insertAfterSearchEle(-1,node,ls);
    }
    printList(ls);
    printf("To check insert function\n"\
    "Enter the number to be searched & node be inserted\n");
    int searchno;
    scanf("%d",&searchno);
    printf("New node:\n");
    node=newNode();
    insertAfterSearchEle(searchno,node,ls);
    printList(ls);
    printf("Deleting element at first place...\n");
    deleteFirst(ls);
    printList(ls);
    deleteAt(ls);
    printList(ls);
    Node * searched= search(ls);
    printf("The element is present at %d index\n",(searched==NULL)?searched:searched->element);
    printList(ls);
    return 0;
}