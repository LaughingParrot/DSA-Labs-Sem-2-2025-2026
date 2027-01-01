#ifndef LINKED_LIST
#define LINKED_LIST
struct NODE{
    float element;
    struct NODE* next;
};
struct LIST{
    int count;
    struct NODE* head;
};
typedef struct NODE Node;
typedef struct LIST List;
//Functions
Node * newNode(float i);
List * newList();

void insertFirst(List * ls, Node * ins_node);
void insertAfterSearchEle(int searchEle,Node * insertNode,List * ls);

void deleteFirst(List * ls);
void deleteAt(List *ls);

Node * search(List * ls);

void printList(List * ls);
#endif