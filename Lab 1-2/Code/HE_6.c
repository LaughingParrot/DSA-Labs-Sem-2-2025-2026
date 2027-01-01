#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

int listLength(List *list){
    int length=0;
    Node * head=list->head;
    while(head!=NULL){
        head=head->next;
        length++;
    }
    return length;
}
List * revList(List * list){
    list->length=listLength(list);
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

void printNode(Node * node){
    if(node==NULL) return;
    else{
        printNode(node->next);
        printf("%d",node->data);
    }
    return;
}
void printNum(List * list){
    Node * head=list->head;
    printNode(head);
    puts("\nPrinting number completed...");
    return;
}
List * numList(char * num){
    List * nlist=newList();
    Node * head;
    int n=strlen(num);
    int first=0;
    for(int i=0;i<n;i++){
        Node * node=newNode(num[i]-'0');
        if(first==0){
            nlist->head=node;
            head=nlist->head;
            first=1;
            continue;
        }
        head->next=node;
        head=head->next;
    }
    revList(nlist);
    return nlist;
}
List * addNum(List * nlist1, List * nlist2){
    List * sumList=newList();
    Node *head1=nlist1->head, *head2=nlist2->head,
    *sumHead=NULL,*sumNode=NULL;
    int sum=0, carry=0, value,toggle=0;
    while((head1!=NULL)||(head2!=NULL)){
        value=carry;
        if(head1!=NULL){
            value+=head1->data;
            head1=head1->next;
        }
        if(head2!=NULL){
            value+=head2->data;
            head2=head2->next;
        }
        sum=value%10;
        carry=value/10;
        sumNode=newNode(sum);
        if(toggle==0){
            sumList->head=sumNode;
            sumHead=sumList->head;
            toggle=1;
        }
        else{
            sumHead->next=sumNode;
            sumHead=sumHead->next;
        }
    }
    if(carry){
        sumNode=newNode(carry);
        sumHead->next=sumNode;
    }
    return sumList;
}
int main(){
    char num1[128]="654646165464618644646134846338576",
    num2[128]="3956464987667467337864816484654987";
    List * nlist1=numList(num1), *nlist2=numList(num2);
    List * sumList=addNum(nlist1,nlist2);
    printNum(sumList);
    // printList(sumList);
}